#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class KEGDNBOKGLP;
namespace MoleMole::Config { class PerceptionSenseConfig; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DINSTANCE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x12335C80)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DINSTANCE_RELEASE_OFFSET UNITYSDK_OFFSET(0x12336250)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DINSTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0x12336340)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int PerceptionRuntime3DSubSystem_Realtime3DInstance_TypeDefinitionIndex = 86505;

	class PerceptionRuntime3DSubSystem_Realtime3DInstance : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* ResultIds; // 0x10
		::Il2CppArray<::System::Object*>* Ranges; // 0x18
		::MoleMole::Config::PerceptionSenseConfig* Config; // 0x20
		::Il2CppArray<::System::Single>* ResultDistances; // 0x28
		::Il2CppArray<::System::UInt32>* PreviousResultIds; // 0x30
		::Il2CppArray<::System::Int32>* ResultSourceRanges; // 0x38
		::MoleMole::EntityHandle Owner; // 0x40
		::UnityEngine::GameObject* ModelGo; // 0x50
		::KEGDNBOKGLP* PerceptionComponent; // 0x58
		::System::Int32 NextFreeIndex; // 0x60
		::System::Boolean ForceScan; // 0x64
		::System::Boolean TickTriggered; // 0x65
		::System::Boolean EnableSensorGroundProjection; // 0x66
		::System::Boolean IsScanCulled; // 0x67
		::System::UInt32 FilterTagMask; // 0x68
		::System::Boolean Enabled; // 0x6C
		::System::Boolean EventHasChanged; // 0x6D
		::System::Boolean HasScanResult; // 0x6E
		::System::Boolean HasPreviousFrameTransform; // 0x6F
		::UnityEngine::Vector3 Forward; // 0x70
		::System::Single TickTimer; // 0x7C
		::UnityEngine::Vector3 PreviousFrameForward; // 0x80
		::System::Single TransformStableElapsedTime; // 0x8C
		::System::Int32 ResultCount; // 0x90
		::UnityEngine::Vector3 Position; // 0x94
		::UnityEngine::Vector3 LastScanForward; // 0xA0
		::System::Boolean IsSensorTransformMoving; // 0xAC
		::System::Boolean PendingChanged; // 0xAD
		::System::Boolean ScanScheduledThisFrame; // 0xAE
		::System::Boolean IsValid; // 0xAF
		::System::Int32 Generation; // 0xB0
		::UnityEngine::Vector3 PreviousFramePosition; // 0xB4
		::System::Single ModelHeight; // 0xC0
		::System::Single ProximityDetectionDistanceSq; // 0xC4
		::UnityEngine::Vector3 LastScanPosition; // 0xC8
		::System::Single ScanElapsedTime; // 0xD4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DINSTANCE__CTOR_OFFSET))(this);
		}

		::System::Void Initialize(::MoleMole::Config::PerceptionSenseConfig* config, ::MoleMole::EntityHandle owner, ::UnityEngine::Vector3 position, ::UnityEngine::Vector3 forward)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PerceptionSenseConfig*, ::MoleMole::EntityHandle, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DINSTANCE_INITIALIZE_OFFSET))(this, config, owner, position, forward);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DINSTANCE_RELEASE_OFFSET))(this);
		}
	};
}
