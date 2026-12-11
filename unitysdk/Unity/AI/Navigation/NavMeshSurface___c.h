#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"

namespace System { template <typename T> class Predicate_1; }
namespace Unity::AI::Navigation { class NavMeshModifier; }
namespace Unity::AI::Navigation { class NavMeshModifierVolume; }

#define UNITY_AI_NAVIGATION_NAVMESHSURFACE___C__APPENDMODIFIERVOLUMES_B__87_0_OFFSET UNITYSDK_OFFSET(0x14B2BDD0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B2BD80)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE___C__COLLECTSOURCES_B__88_0_OFFSET UNITYSDK_OFFSET(0x14B2BDF0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE___C__COLLECTSOURCES_B__88_1_OFFSET UNITYSDK_OFFSET(0x14B2BE10)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE___C__COLLECTSOURCES_B__88_2_OFFSET UNITYSDK_OFFSET(0x14B2BF40)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14B2BDC0)

namespace Unity::AI::Navigation
{
	inline static constexpr unsigned int NavMeshSurface___c_TypeDefinitionIndex = 61292;

	class NavMeshSurface___c : public ::System::Object
	{
	public:
		static ::System::Predicate_1<::Unity::AI::Navigation::NavMeshModifierVolume*>** StaticGet___9__87_0()
		{
			return (::System::Predicate_1<::Unity::AI::Navigation::NavMeshModifierVolume*>**)Il2CppClass::FromTypeDefinitionIndex(NavMeshSurface___c_TypeDefinitionIndex)->GetStaticField(0x27848, 2);
		}
		static ::System::Predicate_1<::UnityEngine::AI::NavMeshBuildSource>** StaticGet___9__88_2()
		{
			return (::System::Predicate_1<::UnityEngine::AI::NavMeshBuildSource>**)Il2CppClass::FromTypeDefinitionIndex(NavMeshSurface___c_TypeDefinitionIndex)->GetStaticField(0x27850, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NavMeshSurface___c_TypeDefinitionIndex)->GetStaticField(0x27858, 2);
		}
		static ::System::Predicate_1<::UnityEngine::AI::NavMeshBuildSource>** StaticGet___9__88_1()
		{
			return (::System::Predicate_1<::UnityEngine::AI::NavMeshBuildSource>**)Il2CppClass::FromTypeDefinitionIndex(NavMeshSurface___c_TypeDefinitionIndex)->GetStaticField(0x27860, 2);
		}
		static ::System::Predicate_1<::Unity::AI::Navigation::NavMeshModifier*>** StaticGet___9__88_0()
		{
			return (::System::Predicate_1<::Unity::AI::Navigation::NavMeshModifier*>**)Il2CppClass::FromTypeDefinitionIndex(NavMeshSurface___c_TypeDefinitionIndex)->GetStaticField(0x27868, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _AppendModifierVolumes_b__87_0(::Unity::AI::Navigation::NavMeshModifierVolume* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::AI::Navigation::NavMeshModifierVolume*))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE___C__APPENDMODIFIERVOLUMES_B__87_0_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Boolean _CollectSources_b__88_0(::Unity::AI::Navigation::NavMeshModifier* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::AI::Navigation::NavMeshModifier*))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE___C__COLLECTSOURCES_B__88_0_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Boolean _CollectSources_b__88_1(::UnityEngine::AI::NavMeshBuildSource EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AI::NavMeshBuildSource))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE___C__COLLECTSOURCES_B__88_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Boolean _CollectSources_b__88_2(::UnityEngine::AI::NavMeshBuildSource EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AI::NavMeshBuildSource))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE___C__COLLECTSOURCES_B__88_2_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
