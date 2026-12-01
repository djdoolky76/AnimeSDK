#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPBBGLJODOM.h"
#include "unitysdk/NPCCrowd/NPCCrowdModuleSubSystemBase.h"

class FCJGEEGPFAC;
namespace MoleMole::Battle { class Entity; }
namespace NPCCrowd { class CrowdTickControlInstance; }
namespace NPCCrowd::Animation { class NPCCPUAnimator; }
namespace Nap::NapECS { class EcsWorld; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x136908F0)
#define NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_INIT_OFFSET UNITYSDK_OFFSET(0x136907C0)
#define NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_POPLOOKIKTYPE_OFFSET UNITYSDK_OFFSET(0x13691630)
#define NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_PUSHLOOKIKTYPE_OFFSET UNITYSDK_OFFSET(0x13691570)
#define NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_RESOLVEENTITYTARGET_OFFSET UNITYSDK_OFFSET(0x13691240)
#define NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_RESOLVELOOKATTARGET_OFFSET UNITYSDK_OFFSET(0x13689E30)
#define NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_RUNLEGACYUPDATE_OFFSET UNITYSDK_OFFSET(0x13690D10)
#define NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_UPDATEFILTERFUNC_OFFSET UNITYSDK_OFFSET(0x13690DF0)
#define NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_UPDATELOOKATIK_OFFSET UNITYSDK_OFFSET(0x13690F00)
#define NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_UPDATE_OFFSET UNITYSDK_OFFSET(0x13690A00)
#define NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x13691790)
#define NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x13691780)
#define NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM___BASE_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x13691850)
#define NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM___BASE_INIT_OFFSET UNITYSDK_OFFSET(0x13691860)
#define NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM___BASE_UPDATE_OFFSET UNITYSDK_OFFSET(0x136918A0)

namespace NPCCrowd::Lod
{
	inline static constexpr unsigned int NPCAnimationSubSystem_TypeDefinitionIndex = 96127;

	class NPCAnimationSubSystem : public ::NPCCrowd::NPCCrowdModuleSubSystemBase
	{
	public:
		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_LODTickScaleList()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NPCAnimationSubSystem_TypeDefinitionIndex)->GetStaticField(0x54850);
		}
		::NPCCrowd::CrowdTickControlInstance* UpdateControl; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_INIT_OFFSET))(this);
		}

		::System::Void CreateFilters(::Nap::NapECS::EcsWorld* world)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_CREATEFILTERS_OFFSET))(this, world);
		}

		::System::Void Update(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_UPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void RunLegacyUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_RUNLEGACYUPDATE_OFFSET))(this);
		}

		static ::System::Void UpdateFilterFunc(::FCJGEEGPFAC* npcComp, ::NPCCrowd::Lod::NPCAnimationSubSystem* system)
		{
			return ((::System::Void(*)(::FCJGEEGPFAC*, ::NPCCrowd::Lod::NPCAnimationSubSystem*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_UPDATEFILTERFUNC_OFFSET))(npcComp, system);
		}

		static ::System::Void UpdateLookAtIK(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_UPDATELOOKATIK_OFFSET))(npcComp);
		}

		static ::UnityEngine::Transform* ResolveLookAtTarget(::NPCCrowd::Animation::NPCCPUAnimator* animator, ::System::Int32 ikType, ::System::Int32 ikParam)
		{
			return ((::UnityEngine::Transform*(*)(::NPCCrowd::Animation::NPCCPUAnimator*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_RESOLVELOOKATTARGET_OFFSET))(animator, ikType, ikParam);
		}

		static ::UnityEngine::Transform* ResolveEntityTarget(::NPCCrowd::Animation::NPCCPUAnimator* animator, ::MoleMole::Battle::Entity* entity)
		{
			return ((::UnityEngine::Transform*(*)(::NPCCrowd::Animation::NPCCPUAnimator*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_RESOLVEENTITYTARGET_OFFSET))(animator, entity);
		}

		static ::System::Void PushLookIKType(::FCJGEEGPFAC* component, ::BPBBGLJODOM ikType, ::System::Int32 ikParam)
		{
			return ((::System::Void(*)(::FCJGEEGPFAC*, ::BPBBGLJODOM, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_PUSHLOOKIKTYPE_OFFSET))(component, ikType, ikParam);
		}

		static ::System::Boolean PopLookIKType(::FCJGEEGPFAC* component, ::BPBBGLJODOM ikType)
		{
			return ((::System::Boolean(*)(::FCJGEEGPFAC*, ::BPBBGLJODOM))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM_POPLOOKIKTYPE_OFFSET))(component, ikType);
		}

		::System::Void __base_CreateFilters(::Nap::NapECS::EcsWorld* P0)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM___BASE_CREATEFILTERS_OFFSET))(this, P0);
		}

		::System::Void __base_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM___BASE_INIT_OFFSET))(this);
		}

		::System::Void __base_Update(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCANIMATIONSUBSYSTEM___BASE_UPDATE_OFFSET))(this, P0);
		}
	};
}
