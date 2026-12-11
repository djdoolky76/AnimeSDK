#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HUDCUSTOMIZESAVEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC123480)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_HUDCustomizeSaveData_TypeDefinitionIndex = 11622;

	class PlayerControlConfig_HUDCustomizeSaveData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* slots; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HUDCUSTOMIZESAVEDATA__CTOR_OFFSET))(this);
		}
	};
}
