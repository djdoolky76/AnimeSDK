#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/AI/NavMeshLinkInstance.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITY_AI_NAVIGATION_NAVMESHLINK_ADDLINK_OFFSET UNITYSDK_OFFSET(0x14B26660)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_ADDTRACKING_OFFSET UNITYSDK_OFFSET(0x14B262F0)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_GET_AGENTTYPEID_OFFSET UNITYSDK_OFFSET(0x14B269F0)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_GET_AREA_OFFSET UNITYSDK_OFFSET(0x14B25FF0)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_GET_AUTOUPDATE_OFFSET UNITYSDK_OFFSET(0x14B26B50)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_GET_BIDIRECTIONAL_OFFSET UNITYSDK_OFFSET(0x14B25FE0)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_GET_COSTMODIFIER_OFFSET UNITYSDK_OFFSET(0x14B26B60)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_GET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0x14B265E0)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_GET_STARTPOINT_OFFSET UNITYSDK_OFFSET(0x14B265C0)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x14B26A90)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_HASTRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x14B26110)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14B26B30)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14B26900)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14B26950)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_REMOVETRACKING_OFFSET UNITYSDK_OFFSET(0x14B26480)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_SETAUTOUPDATE_OFFSET UNITYSDK_OFFSET(0x14B26260)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_SET_AGENTTYPEID_OFFSET UNITYSDK_OFFSET(0x14B26B70)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_SET_AREA_OFFSET UNITYSDK_OFFSET(0x14B26630)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_SET_AUTOUPDATE_OFFSET UNITYSDK_OFFSET(0x14B26AA0)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_SET_BIDIRECTIONAL_OFFSET UNITYSDK_OFFSET(0x14B26A00)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_SET_COSTMODIFIER_OFFSET UNITYSDK_OFFSET(0x14B26590)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_SET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0x14B268D0)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_SET_STARTPOINT_OFFSET UNITYSDK_OFFSET(0x14B26600)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x14B269C0)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_UPDATELINK_OFFSET UNITYSDK_OFFSET(0x14B26240)
#define UNITY_AI_NAVIGATION_NAVMESHLINK_UPDATETRACKEDINSTANCES_OFFSET UNITYSDK_OFFSET(0x14B26000)
#define UNITY_AI_NAVIGATION_NAVMESHLINK__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B26840)
#define UNITY_AI_NAVIGATION_NAVMESHLINK__CTOR_OFFSET UNITYSDK_OFFSET(0x14B26A30)

namespace Unity::AI::Navigation
{
	inline static constexpr unsigned int NavMeshLink_TypeDefinitionIndex = 61291;

	class NavMeshLink : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::Unity::AI::Navigation::NavMeshLink*>** StaticGet_s_Tracked()
		{
			return (::System::Collections::Generic::List_1<::Unity::AI::Navigation::NavMeshLink*>**)Il2CppClass::FromTypeDefinitionIndex(NavMeshLink_TypeDefinitionIndex)->GetStaticField(0x27828, 2);
		}
		::System::Int32 m_AgentTypeID; // 0x20
		::UnityEngine::Vector3 m_StartPoint; // 0x24
		::UnityEngine::Vector3 m_EndPoint; // 0x30
		::System::Single m_Width; // 0x3C
		::System::Int32 m_CostModifier; // 0x40
		::System::Boolean m_Bidirectional; // 0x44
		::System::Boolean m_AutoUpdatePosition; // 0x45
		::System::Byte _padding0[0x2];
		::System::Int32 m_Area; // 0x48
		::UnityEngine::AI::NavMeshLinkInstance m_LinkInstance; // 0x4C
		::UnityEngine::Vector3 m_LastPosition; // 0x50
		::UnityEngine::Quaternion m_LastRotation; // 0x5C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK__CTOR_OFFSET))(this);
		}

		::System::Boolean get_bidirectional()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_GET_BIDIRECTIONAL_OFFSET))(this);
		}

		::System::Int32 get_area()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_GET_AREA_OFFSET))(this);
		}

		static ::System::Void UpdateTrackedInstances()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_UPDATETRACKEDINSTANCES_OFFSET))();
		}

		::System::Void SetAutoUpdate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_SETAUTOUPDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_costModifier(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_SET_COSTMODIFIER_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_startPoint()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_GET_STARTPOINT_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_endPoint()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_GET_ENDPOINT_OFFSET))(this);
		}

		::System::Void set_startPoint(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_SET_STARTPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_area(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_SET_AREA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AddLink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_ADDLINK_OFFSET))(this);
		}

		::System::Void set_endPoint(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_SET_ENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_ONENABLE_OFFSET))(this);
		}

		::System::Void set_width(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_agentTypeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_GET_AGENTTYPEID_OFFSET))(this);
		}

		::System::Void set_bidirectional(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_SET_BIDIRECTIONAL_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void AddTracking(::Unity::AI::Navigation::NavMeshLink* A03F48893F9DC821)
		{
			return ((::System::Void(*)(::Unity::AI::Navigation::NavMeshLink*))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_ADDTRACKING_OFFSET))(A03F48893F9DC821);
		}

		::System::Single get_width()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_GET_WIDTH_OFFSET))(this);
		}

		::System::Boolean HasTransformChanged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_HASTRANSFORMCHANGED_OFFSET))(this);
		}

		::System::Void UpdateLink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_UPDATELINK_OFFSET))(this);
		}

		::System::Void set_autoUpdate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_SET_AUTOUPDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Boolean get_autoUpdate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_GET_AUTOUPDATE_OFFSET))(this);
		}

		::System::Int32 get_costModifier()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_GET_COSTMODIFIER_OFFSET))(this);
		}

		::System::Void set_agentTypeID(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_SET_AGENTTYPEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void RemoveTracking(::Unity::AI::Navigation::NavMeshLink* A03F48893F9DC821)
		{
			return ((::System::Void(*)(::Unity::AI::Navigation::NavMeshLink*))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHLINK_REMOVETRACKING_OFFSET))(A03F48893F9DC821);
		}
	};
}
