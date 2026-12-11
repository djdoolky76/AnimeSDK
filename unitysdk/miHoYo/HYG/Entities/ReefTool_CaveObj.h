#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_REEFTOOL_CAVEOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0xCE24650)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReefTool_CaveObj_TypeDefinitionIndex = 16425;

	class ReefTool_CaveObj : public ::System::Object
	{
	public:
		::System::UInt32 caveIndex; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* cavePos; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFTOOL_CAVEOBJ__CTOR_OFFSET))(this);
		}
	};
}
