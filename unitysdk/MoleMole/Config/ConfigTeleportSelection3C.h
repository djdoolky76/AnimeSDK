#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGTELEPORTSELECTION3C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D893A80)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigTeleportSelection3C_TypeDefinitionIndex = 61011;

	class ConfigTeleportSelection3C : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::MoleMole::Config::EntityType>* CandidateEntityTypes; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* GrappleAnimatorTags; // 0x18
		::System::String* BlockRayStartPoint; // 0x20
		::System::String* BlockRayEndPoint; // 0x28
		::System::Collections::Generic::List_1<::System::String*>* AnimatorTagBlacklist; // 0x30
		::System::String* ButtonIconPath; // 0x38
		::MoleMole::Config::ConfigPosRot* SwitchInPosRot; // 0x40
		::System::Collections::Generic::HashSet_1<::System::String*>* BlockColliderTags; // 0x48
		::System::String* CandidateCustomTargetKey; // 0x50
		::System::Collections::Generic::HashSet_1<::UnityEngine::LayerMask>* BlockColliderLayers; // 0x58
		::System::Int32 RescanTickInterval; // 0x60
		::System::Single GrappleInteractAngle; // 0x64
		::UnityEngine::Vector3 BlockRayStartPointOffset; // 0x68
		::System::Int32 SwitchInIndex; // 0x74
		::System::Single GrappleHiddenDistance; // 0x78
		::System::Single MajorAxisLength; // 0x7C
		::System::Single MinorAxisLength; // 0x80
		::System::Int32 MaxShowIconNum; // 0x84
		::System::Single GrapplePreInteractDistance; // 0x88
		::System::Single DistanceCheckThreshold; // 0x8C
		::System::Single GrappleInteractDistance; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTELEPORTSELECTION3C__CTOR_OFFSET))(this);
		}
	};
}
