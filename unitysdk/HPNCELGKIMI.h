#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDJPDMGGCIE.h"

class CPMFPIFAMMA;
class LJDDBDCCKOE;
namespace MoleMole { class TextureSheetData; }
namespace MoleMole { class TextureSheetSkipFrameParam; }
namespace UnityEngine::Events { class UnityAction; }

#define HPNCELGKIMI_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x16984E80)
#define HPNCELGKIMI_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x16985520)
#define HPNCELGKIMI_GGDHPPOCNNC_OFFSET UNITYSDK_OFFSET(0x16985730)
#define HPNCELGKIMI_HGMBJFOKNDG_OFFSET UNITYSDK_OFFSET(0x169856D0)
#define HPNCELGKIMI_JEKNIEKDOGK_OFFSET UNITYSDK_OFFSET(0x169858B0)
#define HPNCELGKIMI_KGOKDHGKKHD_OFFSET UNITYSDK_OFFSET(0x16985470)
#define HPNCELGKIMI_MIEOGBPDOPA_OFFSET UNITYSDK_OFFSET(0x16985050)
#define HPNCELGKIMI_NEPHFEGDMHF_OFFSET UNITYSDK_OFFSET(0x16985780)
#define HPNCELGKIMI_OGNHBBKBOOH_OFFSET UNITYSDK_OFFSET(0x16985660)
#define HPNCELGKIMI__CCTOR_OFFSET UNITYSDK_OFFSET(0x16985460)
#define HPNCELGKIMI__CTOR_OFFSET UNITYSDK_OFFSET(0x16985040)

inline static constexpr unsigned int HPNCELGKIMI_TypeDefinitionIndex = 71575;

class HPNCELGKIMI : public ::PDJPDMGGCIE
{
public:
	static ::System::Int32* StaticGet_HBCJGJNHJEF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HPNCELGKIMI_TypeDefinitionIndex)->GetStaticField(0x142D0);
	}
	::MoleMole::TextureSheetSkipFrameParam* LMBMHFDKJNB; // 0x58
	::MoleMole::TextureSheetData* DCLPHEHBJNJ; // 0x60
	::CPMFPIFAMMA* LFDOPMFGKDB; // 0x68
	::System::Boolean KODNFLIKGNM; // 0x70
	::System::Boolean GAGGOHBIDPL; // 0x71
	::System::Byte _padding0[0x2];
	::System::Int32 CJDHHKACOIJ; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNCELGKIMI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPNCELGKIMI__CCTOR_OFFSET))();
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNCELGKIMI_CJNNEEGCDGC_OFFSET))(this);
	}

	::LJDDBDCCKOE* MIEOGBPDOPA()
	{
		return ((::LJDDBDCCKOE*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNCELGKIMI_MIEOGBPDOPA_OFFSET))(this);
	}

	::System::Void KGOKDHGKKHD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNCELGKIMI_KGOKDHGKKHD_OFFSET))(this);
	}

	static ::HPNCELGKIMI* FCMCFAJKCED(::CPMFPIFAMMA* LIAKPCCGNHN, ::MoleMole::TextureSheetData* AADLGFICALL, ::System::Boolean GAGGOHBIDPL)
	{
		return ((::HPNCELGKIMI*(*)(::CPMFPIFAMMA*, ::MoleMole::TextureSheetData*, ::System::Boolean))((::PBYTE)hIl2Cpp + HPNCELGKIMI_FCMCFAJKCED_OFFSET))(LIAKPCCGNHN, AADLGFICALL, GAGGOHBIDPL);
	}

	::System::Void GGDHPPOCNNC(::MoleMole::TextureSheetSkipFrameParam* DPNLEILDBON)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TextureSheetSkipFrameParam*))((::PBYTE)hIl2Cpp + HPNCELGKIMI_GGDHPPOCNNC_OFFSET))(this, DPNLEILDBON);
	}

	::System::Void NEPHFEGDMHF(::UnityEngine::Events::UnityAction* FBOBPCBMJCP, ::System::Int32 BKDAIDCNHPH, ::System::Boolean LAOEFHCDPEE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + HPNCELGKIMI_NEPHFEGDMHF_OFFSET))(this, FBOBPCBMJCP, BKDAIDCNHPH, LAOEFHCDPEE);
	}

	::System::Void HGMBJFOKNDG(::CPMFPIFAMMA* LIAKPCCGNHN, ::MoleMole::TextureSheetData* AADLGFICALL)
	{
		return ((::System::Void(*)(::PVOID, ::CPMFPIFAMMA*, ::MoleMole::TextureSheetData*))((::PBYTE)hIl2Cpp + HPNCELGKIMI_HGMBJFOKNDG_OFFSET))(this, LIAKPCCGNHN, AADLGFICALL);
	}

	static ::HPNCELGKIMI* OGNHBBKBOOH()
	{
		return ((::HPNCELGKIMI*(*)())((::PBYTE)hIl2Cpp + HPNCELGKIMI_OGNHBBKBOOH_OFFSET))();
	}

	::System::Void JEKNIEKDOGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNCELGKIMI_JEKNIEKDOGK_OFFSET))(this);
	}
};
