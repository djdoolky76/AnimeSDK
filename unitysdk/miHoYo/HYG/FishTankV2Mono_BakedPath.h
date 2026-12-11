#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class FishTankV2Mono_MultiBezierPathData; }

#define MIHOYO_HYG_FISHTANKV2MONO_BAKEDPATH_GET_HASLAYERINFO_OFFSET UNITYSDK_OFFSET(0x87FD1E0)
#define MIHOYO_HYG_FISHTANKV2MONO_BAKEDPATH__CTOR_OFFSET UNITYSDK_OFFSET(0x87FD1F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankV2Mono_BakedPath_TypeDefinitionIndex = 19256;

	class FishTankV2Mono_BakedPath : public ::System::Object
	{
	public:
		::System::Int32 version; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* stableInstanceId; // 0x18
		::System::UInt32 configId; // 0x20
		::System::Byte _padding1[0x4];
		::System::String* sizeClass; // 0x28
		::System::Single collisionRadius; // 0x30
		::System::Single modelScale; // 0x34
		::System::Single duration; // 0x38
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::List_1<::Il2CppArray<::System::Single>*>* frames; // 0x40
		::miHoYo::HYG::FishTankV2Mono_MultiBezierPathData* curve; // 0x48
		::System::Boolean stay; // 0x50
		::System::Byte _padding3[0x7];
		::System::String* stayPointName; // 0x58
		::UnityEngine::Vector3 stayPointLocal; // 0x60
		::UnityEngine::Quaternion stayPointRot; // 0x6C
		::miHoYo::HYG::GameplayTags::GameplayTag stayAtlTag; // 0x7C
		::System::Int32 layerSlot; // 0x80
		::System::Int32 regionId; // 0x84
		::System::Single layerArea; // 0x88
		::System::Boolean soloRoute; // 0x8C
		::System::Byte _padding4[0x3];
		::System::Single coverageRatio; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_BAKEDPATH__CTOR_OFFSET))(this);
		}

		::System::Boolean get_HasLayerInfo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_BAKEDPATH_GET_HASLAYERINFO_OFFSET))(this);
		}
	};
}
