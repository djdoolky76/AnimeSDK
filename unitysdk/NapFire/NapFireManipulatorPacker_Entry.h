#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireManipulatorPacker_Kind.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace NapFire { class NapFireBakedSdfAsset; }
namespace NapFire { class NapFireBakedSdfCollider; }
namespace NapFire { class NapFireDetector; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace NapFire
{
	inline static constexpr unsigned int NapFireManipulatorPacker_Entry_TypeDefinitionIndex = 18133;

	struct alignas(8) NapFireManipulatorPacker_Entry
	{
		::NapFire::NapFireManipulatorPacker_Kind Kind; // 0x10
		::System::Byte _padding0[0x4];
		::System::Int64 Key; // 0x18
		::UnityEngine::Vector4 Data0; // 0x20
		::UnityEngine::Vector4 Data1; // 0x30
		::UnityEngine::Vector4 Data2; // 0x40
		::UnityEngine::Vector3 Position; // 0x50
		::UnityEngine::Vector3 Scale; // 0x5C
		::UnityEngine::Vector3 BBox; // 0x68
		::UnityEngine::Quaternion Rotation; // 0x74
		::System::Int32 Type; // 0x84
		::System::Single DistanceScale; // 0x88
		::System::Single SurfaceValue; // 0x8C
		::NapFire::NapFireDetector* Detector; // 0x90
		::NapFire::NapFireBakedSdfCollider* BakedSdfSource; // 0x98
		::NapFire::NapFireBakedSdfAsset* BakedAsset; // 0xA0
		::System::Single WorldDistanceUnit; // 0xA8
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* Children; // 0xB0
	};
}
