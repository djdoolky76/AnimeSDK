#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace System { class String; }
namespace UnityEngine { class RectTransform; }
template <typename T> class IPPLCLPPPNI_1;

#define LPGMEGMDJEN_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x16569D10)
#define LPGMEGMDJEN_EODHJMFKAKM_OFFSET UNITYSDK_OFFSET(0x16569AB0)
#define LPGMEGMDJEN_FOGFOLHPONN_OFFSET UNITYSDK_OFFSET(0x16569E40)
#define LPGMEGMDJEN_GLOAMPJDIDN_OFFSET UNITYSDK_OFFSET(0x16569D60)
#define LPGMEGMDJEN_JJLEKEHHGFB_OFFSET UNITYSDK_OFFSET(0x1656A090)
#define LPGMEGMDJEN_LDOHOHEMEGJ_OFFSET UNITYSDK_OFFSET(0x16569370)
#define LPGMEGMDJEN_MNHKPLJDGME_OFFSET UNITYSDK_OFFSET(0x16569BF0)
#define LPGMEGMDJEN_NKCJKMBEJFH_OFFSET UNITYSDK_OFFSET(0x16569300)
#define LPGMEGMDJEN_OFJOBHDIIIC_OFFSET UNITYSDK_OFFSET(0x16569C30)
#define LPGMEGMDJEN_PIBKJHJJHKH_OFFSET UNITYSDK_OFFSET(0x16569B50)
#define LPGMEGMDJEN_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x165693E0)
#define LPGMEGMDJEN__CTOR_OFFSET UNITYSDK_OFFSET(0x16569A50)

inline static constexpr unsigned int LPGMEGMDJEN_TypeDefinitionIndex = 94275;

class LPGMEGMDJEN
{
public:
	::UnityEngine::RectTransform* IAKJCGOFFKP; // 0x70
	::IPPLCLPPPNI_1<::System::Boolean>* ACGLLIGLCOF; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGMEGMDJEN__CTOR_OFFSET))(this);
	}

	::System::Boolean NKCJKMBEJFH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGMEGMDJEN_NKCJKMBEJFH_OFFSET))(this);
	}

	::System::String* LDOHOHEMEGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGMEGMDJEN_LDOHOHEMEGJ_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + LPGMEGMDJEN_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Boolean EODHJMFKAKM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGMEGMDJEN_EODHJMFKAKM_OFFSET))(this);
	}

	::System::Boolean PIBKJHJJHKH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGMEGMDJEN_PIBKJHJJHKH_OFFSET))(this);
	}

	::System::Boolean MNHKPLJDGME()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGMEGMDJEN_MNHKPLJDGME_OFFSET))(this);
	}

	::System::Boolean OFJOBHDIIIC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGMEGMDJEN_OFJOBHDIIIC_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + LPGMEGMDJEN_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean GLOAMPJDIDN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGMEGMDJEN_GLOAMPJDIDN_OFFSET))(this);
	}

	::Foundation::AssetPath FOGFOLHPONN()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGMEGMDJEN_FOGFOLHPONN_OFFSET))(this);
	}

	::System::String* JJLEKEHHGFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGMEGMDJEN_JJLEKEHHGFB_OFFSET))(this);
	}
};
