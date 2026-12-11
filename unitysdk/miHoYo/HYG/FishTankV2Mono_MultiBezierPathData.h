#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class FishTankV2Mono_CurveVelocityTimeline; }
namespace miHoYo::HYG::Entities { class SegmentSpeed; }

#define MIHOYO_HYG_FISHTANKV2MONO_MULTIBEZIERPATHDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x87FD2C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankV2Mono_MultiBezierPathData_TypeDefinitionIndex = 19257;

	class FishTankV2Mono_MultiBezierPathData : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Boolean closed; // 0x14
		::System::Boolean loop; // 0x15
		::System::Boolean localSpace; // 0x16
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 anchorPoint; // 0x18
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* points; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::SegmentSpeed*>* speeds; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* speedByProgress; // 0x38
		::miHoYo::HYG::FishTankV2Mono_CurveVelocityTimeline* velocity; // 0x40
		::System::Single totalLength; // 0x48
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::List_1<::Il2CppArray<::System::Single>*>* arcLengthLut; // 0x50
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* runtimeTimeDistanceLut; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_MULTIBEZIERPATHDATA__CTOR_OFFSET))(this);
		}
	};
}
