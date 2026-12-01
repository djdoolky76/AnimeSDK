#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class HMFKLNIKKFM;
namespace MoleMole { class UIHsrTacticsLevelTaskRowWidgetController_ResultContext; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class IPPLCLPPPNI_1;

#define FOPLICPAJLG_CPCOJCHGKKC_OFFSET UNITYSDK_OFFSET(0x16053080)
#define FOPLICPAJLG_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x16052A20)
#define FOPLICPAJLG__CTOR_OFFSET UNITYSDK_OFFSET(0x16053030)

inline static constexpr unsigned int FOPLICPAJLG_TypeDefinitionIndex = 40795;

class FOPLICPAJLG : public ::DPIOKDHLOJJ
{
public:
	::UnityEngine::GameObject* EEFPCJJBIJD; // 0x50
	::IPPLCLPPPNI_1<::System::Collections::Generic::List_1<::System::Object*>*>* NGHKEDOCFCN; // 0x58
	::EBCLJGKEICM* NKOOBLCBKNE; // 0x60
	::FBHGBBPGIDE* EMDPONCPOFH; // 0x68
	::UnityEngine::GameObject* JKKEKFOBGON; // 0x70
	::UnityEngine::GameObject* OBIHCNEEFLJ; // 0x78
	::UnityEngine::GameObject* OKALPCNOIAI; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* NHFGLFIBDOP; // 0x88
	::IPPLCLPPPNI_1<::System::Int32>* AHEDHBGOHIG; // 0x90
	::UnityEngine::GameObject* GIPHIEBBOPI; // 0x98
	::UnityEngine::GameObject* CKCOGJMMMNL; // 0xA0
	::IPPLCLPPPNI_1<::System::Boolean>* FLMLDPDJGOJ; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* BNLCLKDCHBB; // 0xB0
	::System::Int32 BIOCAHKFBAA; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOPLICPAJLG__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + FOPLICPAJLG_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void CPCOJCHGKKC(::MoleMole::UIHsrTacticsLevelTaskRowWidgetController_ResultContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIHsrTacticsLevelTaskRowWidgetController_ResultContext*))((::PBYTE)hIl2Cpp + FOPLICPAJLG_CPCOJCHGKKC_OFFSET))(this, JFOCNGJBBPF);
	}
};
