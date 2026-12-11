#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakerProperty.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define SMOOTHSHAKEPRO_SHAKEINCREMENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD8CFD30)

namespace SmoothShakePro
{
	inline static constexpr unsigned int ShakeIncrement_TypeDefinitionIndex = 60322;

	class ShakeIncrement : public ::System::Object
	{
	public:
		::SmoothShakePro::ShakerProperty property; // 0x10
		::System::Int32 shakerIndex; // 0x14
		::UnityEngine::Vector3 value; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEINCREMENT__CTOR_OFFSET))(this);
		}
	};
}
