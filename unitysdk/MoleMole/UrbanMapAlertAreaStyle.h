#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

#define MOLEMOLE_URBANMAPALERTAREASTYLE__CTOR_OFFSET UNITYSDK_OFFSET(0x16AB6B00)

namespace MoleMole
{
	inline static constexpr unsigned int UrbanMapAlertAreaStyle_TypeDefinitionIndex = 78447;

	class UrbanMapAlertAreaStyle : public ::System::Object
	{
	public:
		::UnityEngine::Color RedAreaColor; // 0x10
		::UnityEngine::Color RedOutlineColor; // 0x20
		::UnityEngine::Color YellowAreaColor; // 0x30
		::UnityEngine::Color YellowOutlineColor; // 0x40
		::System::Single OutlineWidth; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_URBANMAPALERTAREASTYLE__CTOR_OFFSET))(this);
		}
	};
}
