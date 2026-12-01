#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/UnityEngine/Color.h"

class HMFKLNIKKFM;
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define EONMIMNFKKD_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x17738830)
#define EONMIMNFKKD_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x177388E0)
#define EONMIMNFKKD_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x17738A50)
#define EONMIMNFKKD_JJLEKEHHGFB_OFFSET UNITYSDK_OFFSET(0x17738A40)
#define EONMIMNFKKD_LDOHOHEMEGJ_OFFSET UNITYSDK_OFFSET(0x17738760)
#define EONMIMNFKKD_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x17738930)
#define EONMIMNFKKD_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x177383F0)
#define EONMIMNFKKD__CTOR_OFFSET UNITYSDK_OFFSET(0x177387D0)

inline static constexpr unsigned int EONMIMNFKKD_TypeDefinitionIndex = 90094;

class EONMIMNFKKD
{
public:
	::UnityEngine::RectTransform* IAKJCGOFFKP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONMIMNFKKD__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + EONMIMNFKKD_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* LDOHOHEMEGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONMIMNFKKD_LDOHOHEMEGJ_OFFSET))(this);
	}

	::UnityEngine::Color DHBEGCGNEJI()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + EONMIMNFKKD_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + EONMIMNFKKD_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean PNHCFOHDKDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EONMIMNFKKD_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::String* JJLEKEHHGFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONMIMNFKKD_JJLEKEHHGFB_OFFSET))(this);
	}

	::System::Boolean FDHHAKKGFEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EONMIMNFKKD_FDHHAKKGFEH_OFFSET))(this);
	}
};
