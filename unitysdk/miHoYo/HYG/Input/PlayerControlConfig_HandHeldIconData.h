#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HANDHELDICONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC126B50)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HANDHELDICONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC126C60)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_HandHeldIconData_TypeDefinitionIndex = 11618;

	class PlayerControlConfig_HandHeldIconData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* allHandHeldIcons; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* allHandHeldTagIcons; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HANDHELDICONDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HANDHELDICONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
