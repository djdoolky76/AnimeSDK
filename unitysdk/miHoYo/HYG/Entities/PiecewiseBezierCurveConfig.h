#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class SegmentSpeed; }

#define MIHOYO_HYG_ENTITIES_PIECEWISEBEZIERCURVECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA2B3230)
#define MIHOYO_HYG_ENTITIES_PIECEWISEBEZIERCURVECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA2B3130)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PiecewiseBezierCurveConfig_TypeDefinitionIndex = 24445;

	class PiecewiseBezierCurveConfig : public ::System::Object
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

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PIECEWISEBEZIERCURVECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PIECEWISEBEZIERCURVECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
