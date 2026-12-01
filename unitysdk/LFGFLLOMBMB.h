#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class ALGGLAEMEJI;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class HKOEKGALKCJ;
class HMFKLNIKKFM;
class IMHFIDJPDFI;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class MKBIIMJHFPN_1;

#define LFGFLLOMBMB_HKBELCDKOPP_OFFSET UNITYSDK_OFFSET(0x180DB290)
#define LFGFLLOMBMB_ILGHFAAIIAH_OFFSET UNITYSDK_OFFSET(0x180DB970)
#define LFGFLLOMBMB_JELMDAJDJPK_OFFSET UNITYSDK_OFFSET(0x180DB390)
#define LFGFLLOMBMB_JHGJLEABILH_OFFSET UNITYSDK_OFFSET(0x180DBE00)
#define LFGFLLOMBMB_ONCLICK_OFFSET UNITYSDK_OFFSET(0x180DB130)
#define LFGFLLOMBMB_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x180DAA50)
#define LFGFLLOMBMB__CTOR_OFFSET UNITYSDK_OFFSET(0x180DB240)

inline static constexpr unsigned int LFGFLLOMBMB_TypeDefinitionIndex = 43996;

class LFGFLLOMBMB : public ::DPIOKDHLOJJ
{
public:
	::HKOEKGALKCJ* BMGHOAPOMMH; // 0x50
	::FBHGBBPGIDE* HBAAMLIJEHB; // 0x58
	::FBHGBBPGIDE* HMJOFIFHKJH; // 0x60
	::UnityEngine::RectTransform* LKJEDKFNGPC; // 0x68
	::IMHFIDJPDFI* IFPBOENNIPA; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* HJPFPIIKHAF; // 0x78
	::EBCLJGKEICM* KIPAOJFMFHK; // 0x80
	::UnityEngine::RectTransform* GPCPKGNBFEH; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* NABHEBKMIJP; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* DJHNDOMDBFO; // 0x98
	::UnityEngine::RectTransform* AODFBGGAPAK; // 0xA0
	::System::Collections::Generic::List_1<::MKBIIMJHFPN_1<::System::Object*>*>* OFBDIACEOPK; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* MHINBHJPDOG; // 0xB0
	::FBHGBBPGIDE* JLIIKLMLECP; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFGFLLOMBMB__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + LFGFLLOMBMB_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void OnClick()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFGFLLOMBMB_ONCLICK_OFFSET))(this);
	}

	::System::Void HKBELCDKOPP(::System::Int32 BIOCAHKFBAA, ::System::Object* PHHDCIKMJBO, ::System::Boolean KFCMIHLANGL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + LFGFLLOMBMB_HKBELCDKOPP_OFFSET))(this, BIOCAHKFBAA, PHHDCIKMJBO, KFCMIHLANGL);
	}

	::System::Void ILGHFAAIIAH(::System::Int32 IAPGJIJIJKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFGFLLOMBMB_ILGHFAAIIAH_OFFSET))(this, IAPGJIJIJKA);
	}

	::System::Void JELMDAJDJPK(::ALGGLAEMEJI* CPPODLJFCLP)
	{
		return ((::System::Void(*)(::PVOID, ::ALGGLAEMEJI*))((::PBYTE)hIl2Cpp + LFGFLLOMBMB_JELMDAJDJPK_OFFSET))(this, CPPODLJFCLP);
	}

	::System::Void JHGJLEABILH(::System::Boolean JHJHKGKICBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LFGFLLOMBMB_JHGJLEABILH_OFFSET))(this, JHJHKGKICBB);
	}
};
