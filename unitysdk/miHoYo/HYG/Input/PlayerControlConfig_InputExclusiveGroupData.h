#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_INPUTEXCLUSIVEGROUPDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC126FB0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_INPUTEXCLUSIVEGROUPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC127090)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_InputExclusiveGroupData_TypeDefinitionIndex = 11623;

	class PlayerControlConfig_InputExclusiveGroupData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* inputExclusiveGroups; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_INPUTEXCLUSIVEGROUPDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_INPUTEXCLUSIVEGROUPDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
