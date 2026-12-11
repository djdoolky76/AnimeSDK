#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_STAREXPLOREMODULE_STANDINGGROUP_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC4BC7B0)
#define MIHOYO_HYG_STAREXPLOREMODULE_STANDINGGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xC4BC8D0)
#define MIHOYO_HYG_STAREXPLOREMODULE_STANDINGGROUP___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC4BC970)

namespace miHoYo::HYG::StarExploreModule
{
	inline static constexpr unsigned int StandingGroup_TypeDefinitionIndex = 13113;

	class StandingGroup : public ::System::Object
	{
	public:
		::System::Int32 groupId; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* groupRoot; // 0x18
		::UnityEngine::Transform* playerStandPoint; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* npcStandPoints; // 0x28
		::UnityEngine::Transform* vehicleStandPoint; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STANDINGGROUP__CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STANDINGGROUP_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STANDINGGROUP___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
