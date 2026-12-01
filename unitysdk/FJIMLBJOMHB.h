#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LNOMKDGPOJJ;
class MGKEOENAEOG;
class UIControllerExtensionData;
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FJIMLBJOMHB_BBEOHDJCCGP_OFFSET UNITYSDK_OFFSET(0x1BFCAB40)
#define FJIMLBJOMHB_CFJJLMKMNAI_OFFSET UNITYSDK_OFFSET(0x1BFCAF00)
#define FJIMLBJOMHB_FLOKGCGJFKJ_OFFSET UNITYSDK_OFFSET(0x1BFCAB90)
#define FJIMLBJOMHB_GNAIDLDJFJN_OFFSET UNITYSDK_OFFSET(0x1BFCB240)
#define FJIMLBJOMHB_IIAFEHGDFHC_OFFSET UNITYSDK_OFFSET(0x1BFCB030)
#define FJIMLBJOMHB_LAPMOBINJPL_OFFSET UNITYSDK_OFFSET(0x1BFCAAD0)
#define FJIMLBJOMHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFCAAC0)

inline static constexpr unsigned int FJIMLBJOMHB_TypeDefinitionIndex = 78012;

class FJIMLBJOMHB : public ::System::Object
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* OACBNCBCMEH; // 0x10
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* EHAMOEIOBLK; // 0x30
	::MGKEOENAEOG* FOIOIDNIKMF; // 0x38
	::UnityEngine::GameObject* GALFJCKMJNF; // 0x40
	::EBCLJGKEICM* HFNNECEBIEI; // 0x48
	::FBHGBBPGIDE* MPCCDMEHPLG; // 0x50
	::FBHGBBPGIDE* NIPCALKCACI; // 0x58
	::FBHGBBPGIDE* AJCMMFNGNHG; // 0x60
	::UnityEngine::GameObject* KEACLOGIJPL; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* OLJNOOCBCHK; // 0x70
	::FBHGBBPGIDE* KEHJKJAHDND; // 0x78
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x80
	::System::Boolean AOFCLIGBGHP; // 0x88
	::System::Byte _padding0[0x3];
	::System::Int32 IFBEEFHJHBA; // 0x8C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIMLBJOMHB__CTOR_OFFSET))(this);
	}

	::System::Void LAPMOBINJPL(::System::Boolean HMHGDJJCJCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FJIMLBJOMHB_LAPMOBINJPL_OFFSET))(this, HMHGDJJCJCA);
	}

	::System::Void BBEOHDJCCGP(::System::Int32 IFBEEFHJHBA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJIMLBJOMHB_BBEOHDJCCGP_OFFSET))(this, IFBEEFHJHBA);
	}

	::System::Void FLOKGCGJFKJ(::LNOMKDGPOJJ* FAKOBNJCFFK)
	{
		return ((::System::Void(*)(::PVOID, ::LNOMKDGPOJJ*))((::PBYTE)hIl2Cpp + FJIMLBJOMHB_FLOKGCGJFKJ_OFFSET))(this, FAKOBNJCFFK);
	}

	::System::Void CFJJLMKMNAI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIMLBJOMHB_CFJJLMKMNAI_OFFSET))(this);
	}

	::System::Void IIAFEHGDFHC(::System::Boolean CJHKBJJCADM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FJIMLBJOMHB_IIAFEHGDFHC_OFFSET))(this, CJHKBJJCADM);
	}

	::System::Void GNAIDLDJFJN(::MGKEOENAEOG* FOIOIDNIKMF)
	{
		return ((::System::Void(*)(::PVOID, ::MGKEOENAEOG*))((::PBYTE)hIl2Cpp + FJIMLBJOMHB_GNAIDLDJFJN_OFFSET))(this, FOIOIDNIKMF);
	}
};
