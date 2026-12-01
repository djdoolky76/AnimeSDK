#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/Animation/FNPCCrowdLookAtIKDirtyEntity.h"
#include "unitysdk/NPCCrowd/Animation/FNPCCrowdLookAtIKDirtyFlags.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/NPCCrowd/Animation/FNPCCrowdLookAtIKInputFragment.h"

class FCJGEEGPFAC;
namespace NPCCrowd { class NPCCrowdNativeDataManager; }
namespace NPCCrowd::Animation { class NPCCrowdNativeLookAtIKData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR_ABORTPREPAREDFRAME_OFFSET UNITYSDK_OFFSET(0x13689B00)
#define NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR_APPLYCOMMANDS_OFFSET UNITYSDK_OFFSET(0x13689B70)
#define NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR_CANAPPLYCURRENTFRAME_OFFSET UNITYSDK_OFFSET(0x13689A60)
#define NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR_EXECUTE_OFFSET UNITYSDK_OFFSET(0x13689750)
#define NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR_PREPARE_OFFSET UNITYSDK_OFFSET(0x13688BB0)
#define NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR_SYNCDIRTYINPUTS_OFFSET UNITYSDK_OFFSET(0x13689570)
#define NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR_TRYCREATEINPUT_OFFSET UNITYSDK_OFFSET(0x1368A2B0)
#define NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR_UPDATEGLOBALCONFIG_OFFSET UNITYSDK_OFFSET(0x13688E70)
#define NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1368A3D0)

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int NPCCrowdNativeLookAtIKProcessor_TypeDefinitionIndex = 43467;

	class NPCCrowdNativeLookAtIKProcessor : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* _configTagBuffer; // 0x10
		::System::Collections::Generic::List_1<::NPCCrowd::Animation::FNPCCrowdLookAtIKDirtyEntity>* _dirtyEntities; // 0x18
		::System::Object* _lastConfig; // 0x20
		::System::Boolean _forceApplyThisFrame; // 0x28
		::System::Boolean _previousEnabled; // 0x29
		::System::Byte _padding0[0x6];
		::Unity::Jobs::JobHandle _abilityTransformDependency; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR__CTOR_OFFSET))(this);
		}

		::System::Boolean Prepare(::NPCCrowd::NPCCrowdNativeDataManager* manager, ::System::Single deltaTime)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::NPCCrowdNativeDataManager*, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR_PREPARE_OFFSET))(this, manager, deltaTime);
		}

		::Unity::Jobs::JobHandle Execute(::NPCCrowd::NPCCrowdNativeDataManager* manager, ::System::Single deltaTime, ::Unity::Jobs::JobHandle dependsOn)
		{
			return ((::Unity::Jobs::JobHandle(*)(::PVOID, ::NPCCrowd::NPCCrowdNativeDataManager*, ::System::Single, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR_EXECUTE_OFFSET))(this, manager, deltaTime, dependsOn);
		}

		::System::Boolean CanApplyCurrentFrame(::NPCCrowd::NPCCrowdNativeDataManager* manager)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::NPCCrowdNativeDataManager*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR_CANAPPLYCURRENTFRAME_OFFSET))(this, manager);
		}

		::System::Void AbortPreparedFrame(::NPCCrowd::NPCCrowdNativeDataManager* manager)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCCrowdNativeDataManager*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR_ABORTPREPAREDFRAME_OFFSET))(this, manager);
		}

		::System::Void ApplyCommands(::NPCCrowd::NPCCrowdNativeDataManager* manager)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCCrowdNativeDataManager*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR_APPLYCOMMANDS_OFFSET))(this, manager);
		}

		::System::Void SyncDirtyInputs(::NPCCrowd::NPCCrowdNativeDataManager* manager, ::NPCCrowd::Animation::NPCCrowdNativeLookAtIKData* data)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCCrowdNativeDataManager*, ::NPCCrowd::Animation::NPCCrowdNativeLookAtIKData*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR_SYNCDIRTYINPUTS_OFFSET))(this, manager, data);
		}

		static ::System::Boolean TryCreateInput(::FCJGEEGPFAC* npcComp, ::NPCCrowd::Animation::FNPCCrowdLookAtIKDirtyFlags dirtyFlags, ::NPCCrowd::Animation::FNPCCrowdLookAtIKInputFragment& input)
		{
			return ((::System::Boolean(*)(::FCJGEEGPFAC*, ::NPCCrowd::Animation::FNPCCrowdLookAtIKDirtyFlags, ::NPCCrowd::Animation::FNPCCrowdLookAtIKInputFragment&))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR_TRYCREATEINPUT_OFFSET))(npcComp, dirtyFlags, input);
		}

		::System::Void UpdateGlobalConfig(::NPCCrowd::Animation::NPCCrowdNativeLookAtIKData* data)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::NPCCrowdNativeLookAtIKData*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDNATIVELOOKATIKPROCESSOR_UPDATEGLOBALCONFIG_OFFSET))(this, data);
		}
	};
}
