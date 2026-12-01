#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/TextureSheetType.h"
#include "unitysdk/System/Object.h"

class EFDJPODAPIJ;
class FBHGBBPGIDE;
class MDKBLNPFBHC;
namespace MoleMole { class TextureSheetData; }
namespace MoleMole::UGUIExtensions { class UITextureSheetRender; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Events { class UnityAction; }

#define CFNPBPNLLPN_BDKLHJNFJBO_OFFSET UNITYSDK_OFFSET(0x15E52410)
#define CFNPBPNLLPN_CIDDECCEKBD_OFFSET UNITYSDK_OFFSET(0x15E52770)
#define CFNPBPNLLPN_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x15E52E90)
#define CFNPBPNLLPN_CKCBADPDOPP_OFFSET UNITYSDK_OFFSET(0x15E52170)
#define CFNPBPNLLPN_CKJANIEDIJH_OFFSET UNITYSDK_OFFSET(0x15E52C90)
#define CFNPBPNLLPN_DAFDNNGDKAH_OFFSET UNITYSDK_OFFSET(0x15E52160)
#define CFNPBPNLLPN_EMHHNJNIOCP_OFFSET UNITYSDK_OFFSET(0x15E52470)
#define CFNPBPNLLPN_GAIAFNPDBCF_OFFSET UNITYSDK_OFFSET(0x15E52760)
#define CFNPBPNLLPN_GMIEBJMJOCL_OFFSET UNITYSDK_OFFSET(0x15E52960)
#define CFNPBPNLLPN_HIMIJJILJHI_OFFSET UNITYSDK_OFFSET(0x15E524D0)
#define CFNPBPNLLPN_HJKNLLBEHKM_OFFSET UNITYSDK_OFFSET(0x15E527E0)
#define CFNPBPNLLPN_IIIPOKGEMND_OFFSET UNITYSDK_OFFSET(0x15E530D0)
#define CFNPBPNLLPN_JDHNJBNPHKC_OFFSET UNITYSDK_OFFSET(0x15E52B30)
#define CFNPBPNLLPN_JFKJFMIEKBK_OFFSET UNITYSDK_OFFSET(0x15E524E0)
#define CFNPBPNLLPN_LIDDCFHCLOP_OFFSET UNITYSDK_OFFSET(0x15E52D60)
#define CFNPBPNLLPN_NNPCIELCNIP_OFFSET UNITYSDK_OFFSET(0x15E52340)
#define CFNPBPNLLPN_PADKCMJNHJE_OFFSET UNITYSDK_OFFSET(0x15E52750)
#define CFNPBPNLLPN_PBKMNEAABJJ_OFFSET UNITYSDK_OFFSET(0x15E52570)
#define CFNPBPNLLPN_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x15E52380)
#define CFNPBPNLLPN__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15E51EE0)
#define CFNPBPNLLPN__CTOR_2_OFFSET UNITYSDK_OFFSET(0x15E51FB0)
#define CFNPBPNLLPN__CTOR_3_OFFSET UNITYSDK_OFFSET(0x15E52090)
#define CFNPBPNLLPN__CTOR_OFFSET UNITYSDK_OFFSET(0x15E51E00)

inline static constexpr unsigned int CFNPBPNLLPN_TypeDefinitionIndex = 71726;

class CFNPBPNLLPN : public ::System::Object
{
public:
	::MoleMole::TextureSheetData* BMGHOAPOMMH; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* DBDFJMHLFJI; // 0x18
	::EFDJPODAPIJ* HHCGOGMAPNB; // 0x20
	::FBHGBBPGIDE* KDGLIEKCDJB; // 0x28
	::MoleMole::UGUIExtensions::UITextureSheetRender* _EIPCMKHICON_k__BackingField; // 0x30
	::MDKBLNPFBHC* _JBLIDGGMNBP_k__BackingField; // 0x38
	::Foundation::Coroutine::CoroutineHandle AHAEFCJCGCJ; // 0x40
	::System::Int32 NBCDDHPAEBC; // 0x44

	::System::Void _ctor(::FBHGBBPGIDE* KDGLIEKCDJB, ::MoleMole::TextureSheetType EDLHIBBHHIK, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::MoleMole::TextureSheetType, ::System::String*))((::PBYTE)hIl2Cpp + CFNPBPNLLPN__CTOR_OFFSET))(this, KDGLIEKCDJB, EDLHIBBHHIK, GJAIDBBKNBF);
	}

	::System::Void _ctor_1(::FBHGBBPGIDE* KDGLIEKCDJB, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::System::String*))((::PBYTE)hIl2Cpp + CFNPBPNLLPN__CTOR_1_OFFSET))(this, KDGLIEKCDJB, GJAIDBBKNBF);
	}

	::System::Void _ctor_2(::EFDJPODAPIJ* KDGLIEKCDJB, ::MoleMole::TextureSheetType EDLHIBBHHIK, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::EFDJPODAPIJ*, ::MoleMole::TextureSheetType, ::System::String*))((::PBYTE)hIl2Cpp + CFNPBPNLLPN__CTOR_2_OFFSET))(this, KDGLIEKCDJB, EDLHIBBHHIK, GJAIDBBKNBF);
	}

	::System::Void _ctor_3(::EFDJPODAPIJ* KDGLIEKCDJB, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::EFDJPODAPIJ*, ::System::String*))((::PBYTE)hIl2Cpp + CFNPBPNLLPN__CTOR_3_OFFSET))(this, KDGLIEKCDJB, GJAIDBBKNBF);
	}

	::System::Void DAFDNNGDKAH(::MoleMole::UGUIExtensions::UITextureSheetRender* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UGUIExtensions::UITextureSheetRender*))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_DAFDNNGDKAH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CKCBADPDOPP(::UnityEngine::Events::UnityAction* BOENHEHLNDD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_CKCBADPDOPP_OFFSET))(this, BOENHEHLNDD);
	}

	::MoleMole::TextureSheetData* NNPCIELCNIP()
	{
		return ((::MoleMole::TextureSheetData*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_NNPCIELCNIP_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_PCNFEKCBABM_OFFSET))(this, PLLKPHJAIAN);
	}

	::System::String* BDKLHJNFJBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_BDKLHJNFJBO_OFFSET))(this);
	}

	::System::Void EMHHNJNIOCP(::System::String* GJAIDBBKNBF, ::MoleMole::TextureSheetType EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::TextureSheetType))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_EMHHNJNIOCP_OFFSET))(this, GJAIDBBKNBF, EDLHIBBHHIK);
	}

	::EFDJPODAPIJ* HIMIJJILJHI()
	{
		return ((::EFDJPODAPIJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_HIMIJJILJHI_OFFSET))(this);
	}

	::System::Void JFKJFMIEKBK(::System::Int32 MJJBFMCFBCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_JFKJFMIEKBK_OFFSET))(this, MJJBFMCFBCI);
	}

	::System::Void PBKMNEAABJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_PBKMNEAABJJ_OFFSET))(this);
	}

	::System::Void PADKCMJNHJE(::MDKBLNPFBHC* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MDKBLNPFBHC*))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_PADKCMJNHJE_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::UGUIExtensions::UITextureSheetRender* GAIAFNPDBCF()
	{
		return ((::MoleMole::UGUIExtensions::UITextureSheetRender*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_GAIAFNPDBCF_OFFSET))(this);
	}

	::System::Void CIDDECCEKBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_CIDDECCEKBD_OFFSET))(this);
	}

	::System::Void HJKNLLBEHKM(::UnityEngine::Events::UnityAction* BOENHEHLNDD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_HJKNLLBEHKM_OFFSET))(this, BOENHEHLNDD);
	}

	::System::Void GMIEBJMJOCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_GMIEBJMJOCL_OFFSET))(this);
	}

	::System::Void JDHNJBNPHKC(::System::Single NHMAGAIEOOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_JDHNJBNPHKC_OFFSET))(this, NHMAGAIEOOO);
	}

	::System::Void LIDDCFHCLOP(::System::Collections::Generic::List_1<::System::String*>* DBDFJMHLFJI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_LIDDCFHCLOP_OFFSET))(this, DBDFJMHLFJI);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void CKJANIEDIJH(::System::Int32 ALCHDMHLNAP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_CKJANIEDIJH_OFFSET))(this, ALCHDMHLNAP);
	}

	::MDKBLNPFBHC* IIIPOKGEMND()
	{
		return ((::MDKBLNPFBHC*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNPBPNLLPN_IIIPOKGEMND_OFFSET))(this);
	}
};
