#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_AFFECTSAGENTTYPE_OFFSET UNITYSDK_OFFSET(0x14B29630)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_GET_ACTIVEMODIFIERS_OFFSET UNITYSDK_OFFSET(0x14B2C110)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_GET_AREA_OFFSET UNITYSDK_OFFSET(0x14B2C2E0)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_GET_CENTER_OFFSET UNITYSDK_OFFSET(0x14B2C3F0)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x14B2C2C0)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14B2C0B0)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14B2C2F0)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_SET_AREA_OFFSET UNITYSDK_OFFSET(0x14B2C200)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_SET_CENTER_OFFSET UNITYSDK_OFFSET(0x14B2C410)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x14B2C1F0)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B2C210)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME__CTOR_OFFSET UNITYSDK_OFFSET(0x14B2C150)

namespace Unity::AI::Navigation
{
	inline static constexpr unsigned int NavMeshModifierVolume_TypeDefinitionIndex = 61295;

	class NavMeshModifierVolume : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::Unity::AI::Navigation::NavMeshModifierVolume*>** StaticGet_s_NavMeshModifiers()
		{
			return (::System::Collections::Generic::List_1<::Unity::AI::Navigation::NavMeshModifierVolume*>**)Il2CppClass::FromTypeDefinitionIndex(NavMeshModifierVolume_TypeDefinitionIndex)->GetStaticField(0x27838, 2);
		}
		::UnityEngine::Vector3 m_Size; // 0x20
		::UnityEngine::Vector3 m_Center; // 0x2C
		::System::Int32 m_Area; // 0x38
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* m_AffectedAgents; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME__CCTOR_OFFSET))();
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_ONDISABLE_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::Unity::AI::Navigation::NavMeshModifierVolume*>* get_activeModifiers()
		{
			return ((::System::Collections::Generic::List_1<::Unity::AI::Navigation::NavMeshModifierVolume*>*(*)())((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_GET_ACTIVEMODIFIERS_OFFSET))();
		}

		::System::Void set_size(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_SET_SIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_area(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_SET_AREA_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_size()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_GET_SIZE_OFFSET))(this);
		}

		::System::Boolean AffectsAgentType(::System::Int32 A9A2E29E0D940B15)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_AFFECTSAGENTTYPE_OFFSET))(this, A9A2E29E0D940B15);
		}

		::System::Int32 get_area()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_GET_AREA_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_ONENABLE_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_center()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_GET_CENTER_OFFSET))(this);
		}

		::System::Void set_center(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIERVOLUME_SET_CENTER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
