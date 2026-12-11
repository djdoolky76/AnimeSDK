#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }

#define MIHOYO_HYG_VEGETATIONLAYERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB805E60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VegetationLayerConfig_TypeDefinitionIndex = 9020;

	class VegetationLayerConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Int32 id; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* desc; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONLAYERCONFIG__CTOR_OFFSET))(this);
		}
	};
}
