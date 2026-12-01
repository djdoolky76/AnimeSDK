#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class RectTransform; }

#define DPCAMEBHMNH_CGDDBKDNHEA_DPDLNGJOKPN_OFFSET UNITYSDK_OFFSET(0x161DCB60)
#define DPCAMEBHMNH_CGDDBKDNHEA_HKLAOPIIANB_OFFSET UNITYSDK_OFFSET(0x161DCC30)
#define DPCAMEBHMNH_CGDDBKDNHEA_LNGMEBNGPKH_OFFSET UNITYSDK_OFFSET(0x161DCB00)
#define DPCAMEBHMNH_CGDDBKDNHEA__CTOR_OFFSET UNITYSDK_OFFSET(0x161DCAF0)

inline static constexpr unsigned int DPCAMEBHMNH_CGDDBKDNHEA_TypeDefinitionIndex = 84296;

class DPCAMEBHMNH_CGDDBKDNHEA : public ::System::Object
{
public:
	::UnityEngine::RectTransform* BFFBGAGACJL; // 0x10
	::System::Action_2<::System::Boolean, ::System::Boolean>* FBOBPCBMJCP; // 0x18
	::System::Boolean KBFLMFGIMMM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPCAMEBHMNH_CGDDBKDNHEA__CTOR_OFFSET))(this);
	}

	::System::Void LNGMEBNGPKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPCAMEBHMNH_CGDDBKDNHEA_LNGMEBNGPKH_OFFSET))(this);
	}

	::UnityEngine::Vector2 DPDLNGJOKPN()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + DPCAMEBHMNH_CGDDBKDNHEA_DPDLNGJOKPN_OFFSET))(this);
	}

	::System::Void HKLAOPIIANB(::UnityEngine::Vector2 CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DPCAMEBHMNH_CGDDBKDNHEA_HKLAOPIIANB_OFFSET))(this, CLNKAKKJGIA);
	}
};
