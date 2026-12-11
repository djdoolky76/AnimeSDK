#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_SPLINECONTROLPOINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3B48A0)
#define MIHOYO_HYG_ENTITIES_SPLINECONTROLPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xD3B49C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SplineControlPoint_TypeDefinitionIndex = 18290;

	class SplineControlPoint : public ::System::Object
	{
	public:
		::System::String* PointName; // 0x10
		::UnityEngine::Vector3 Position; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SPLINECONTROLPOINT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SPLINECONTROLPOINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
