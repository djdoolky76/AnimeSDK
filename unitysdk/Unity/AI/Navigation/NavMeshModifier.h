#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER_AFFECTSAGENTTYPE_OFFSET UNITYSDK_OFFSET(0x14B2B490)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER_GET_ACTIVEMODIFIERS_OFFSET UNITYSDK_OFFSET(0x14B2C6C0)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER_GET_APPLYTOCHILDREN_OFFSET UNITYSDK_OFFSET(0x14B2C760)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER_GET_AREA_OFFSET UNITYSDK_OFFSET(0x14B2C420)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER_GET_GENERATELINKS_OFFSET UNITYSDK_OFFSET(0x14B2C7B0)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER_GET_IGNOREFROMBUILD_OFFSET UNITYSDK_OFFSET(0x14B2C770)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER_GET_OVERRIDEAREA_OFFSET UNITYSDK_OFFSET(0x14B2C7A0)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER_GET_OVERRIDEGENERATELINKS_OFFSET UNITYSDK_OFFSET(0x14B2C430)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14B2C700)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14B2C500)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER_SET_APPLYTOCHILDREN_OFFSET UNITYSDK_OFFSET(0x14B2C4F0)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER_SET_AREA_OFFSET UNITYSDK_OFFSET(0x14B2C6B0)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER_SET_GENERATELINKS_OFFSET UNITYSDK_OFFSET(0x14B2C780)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER_SET_IGNOREFROMBUILD_OFFSET UNITYSDK_OFFSET(0x14B2C790)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER_SET_OVERRIDEAREA_OFFSET UNITYSDK_OFFSET(0x14B2C440)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER_SET_OVERRIDEGENERATELINKS_OFFSET UNITYSDK_OFFSET(0x14B2C450)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B2C600)
#define UNITY_AI_NAVIGATION_NAVMESHMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x14B2C460)

namespace Unity::AI::Navigation
{
	inline static constexpr unsigned int NavMeshModifier_TypeDefinitionIndex = 61296;

	class NavMeshModifier : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::Unity::AI::Navigation::NavMeshModifier*>** StaticGet_s_NavMeshModifiers()
		{
			return (::System::Collections::Generic::List_1<::Unity::AI::Navigation::NavMeshModifier*>**)Il2CppClass::FromTypeDefinitionIndex(NavMeshModifier_TypeDefinitionIndex)->GetStaticField(0x27830, 2);
		}
		::System::Boolean m_OverrideArea; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 m_Area; // 0x24
		::System::Boolean m_OverrideGenerateLinks; // 0x28
		::System::Boolean m_GenerateLinks; // 0x29
		::System::Boolean m_IgnoreFromBuild; // 0x2A
		::System::Boolean m_ApplyToChildren; // 0x2B
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* m_AffectedAgents; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER__CCTOR_OFFSET))();
		}

		::System::Int32 get_area()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER_GET_AREA_OFFSET))(this);
		}

		::System::Boolean get_overrideGenerateLinks()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER_GET_OVERRIDEGENERATELINKS_OFFSET))(this);
		}

		::System::Void set_overrideArea(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER_SET_OVERRIDEAREA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_overrideGenerateLinks(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER_SET_OVERRIDEGENERATELINKS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_applyToChildren(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER_SET_APPLYTOCHILDREN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER_ONENABLE_OFFSET))(this);
		}

		::System::Void set_area(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER_SET_AREA_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Collections::Generic::List_1<::Unity::AI::Navigation::NavMeshModifier*>* get_activeModifiers()
		{
			return ((::System::Collections::Generic::List_1<::Unity::AI::Navigation::NavMeshModifier*>*(*)())((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER_GET_ACTIVEMODIFIERS_OFFSET))();
		}

		::System::Boolean AffectsAgentType(::System::Int32 A9A2E29E0D940B15)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER_AFFECTSAGENTTYPE_OFFSET))(this, A9A2E29E0D940B15);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean get_applyToChildren()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER_GET_APPLYTOCHILDREN_OFFSET))(this);
		}

		::System::Boolean get_ignoreFromBuild()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER_GET_IGNOREFROMBUILD_OFFSET))(this);
		}

		::System::Void set_generateLinks(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER_SET_GENERATELINKS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ignoreFromBuild(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER_SET_IGNOREFROMBUILD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_overrideArea()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER_GET_OVERRIDEAREA_OFFSET))(this);
		}

		::System::Boolean get_generateLinks()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHMODIFIER_GET_GENERATELINKS_OFFSET))(this);
		}
	};
}
