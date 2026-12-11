#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Transform; }

#define UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_APPLYTOCHILDREN_OFFSET UNITYSDK_OFFSET(0x1500B400)
#define UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_AREA_OFFSET UNITYSDK_OFFSET(0x1500B3E0)
#define UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_GENERATELINKS_OFFSET UNITYSDK_OFFSET(0x1500B3F0)
#define UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_IGNOREFROMBUILD_OFFSET UNITYSDK_OFFSET(0x1500B410)
#define UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_OVERRIDEAREA_OFFSET UNITYSDK_OFFSET(0x1500B3D0)
#define UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_OVERRIDEGENERATELINKS_OFFSET UNITYSDK_OFFSET(0x1500B280)
#define UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_ROOT_OFFSET UNITYSDK_OFFSET(0x1500B290)

namespace UnityEngine::AI
{
	inline static constexpr unsigned int NavMeshBuildMarkup_TypeDefinitionIndex = 61069;

	struct alignas(4) NavMeshBuildMarkup
	{
		::System::Int32 m_OverrideArea; // 0x10
		::System::Int32 m_Area; // 0x14
		::System::Int32 m_InheritIgnoreFromBuild; // 0x18
		::System::Int32 m_IgnoreFromBuild; // 0x1C
		::System::Int32 m_OverrideGenerateLinks; // 0x20
		::System::Int32 m_GenerateLinks; // 0x24
		::System::Int32 m_InstanceID; // 0x28
		::System::Int32 m_IgnoreChildren; // 0x2C

		::System::Void set_overrideGenerateLinks(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_OVERRIDEGENERATELINKS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_root(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_ROOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_overrideArea(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_OVERRIDEAREA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_area(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_AREA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_generateLinks(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_GENERATELINKS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_applyToChildren(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_APPLYTOCHILDREN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ignoreFromBuild(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_AI_NAVMESHBUILDMARKUP_SET_IGNOREFROMBUILD_OFFSET))(this, E195662459BB85EA);
		}
	};
}
