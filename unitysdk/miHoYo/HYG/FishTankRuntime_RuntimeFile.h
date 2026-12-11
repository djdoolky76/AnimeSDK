#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class FishTankRuntime_RuntimeTriggerConfig; }

#define MIHOYO_HYG_FISHTANKRUNTIME_RUNTIMEFILE__CTOR_OFFSET UNITYSDK_OFFSET(0x8CDC710)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankRuntime_RuntimeFile_TypeDefinitionIndex = 20898;

	class FishTankRuntime_RuntimeFile : public ::System::Object
	{
	public:
		::System::Int32 version; // 0x10
		::System::Int32 maxRuntimeFishCount; // 0x14
		::System::Int32 movingRouteCount; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* schema; // 0x20
		::System::String* coordSpace; // 0x28
		::System::String* curveType; // 0x30
		::System::Single duration; // 0x38
		::UnityEngine::Vector3 containerSize; // 0x3C
		::System::Collections::Generic::List_1<::System::Object*>* fish; // 0x48
		::System::Collections::Generic::List_1<::System::Object*>* performanceEvents; // 0x50
		::System::Collections::Generic::List_1<::System::Object*>* performanceTracks; // 0x58
		::System::Collections::Generic::List_1<::System::Object*>* performancePoints; // 0x60
		::System::Collections::Generic::List_1<::System::Object*>* idlePoints; // 0x68
		::miHoYo::HYG::FishTankRuntime_RuntimeTriggerConfig* trigger; // 0x70
		::UnityEngine::Vector3 meshCenter; // 0x78
		::System::Boolean hasMeshCenter; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_RUNTIMEFILE__CTOR_OFFSET))(this);
		}
	};
}
