#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/HandheldSfxState.h"
#include "unitysdk/miHoYo/HYG/Input/PlayerCtrlUIMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class PHActionConfig; }

#define MIHOYO_HYG_ENTITIES_PHSTATECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB07F3D0)
#define MIHOYO_HYG_ENTITIES_PHSTATECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB07F330)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHStateConfig_TypeDefinitionIndex = 6103;

	class PHStateConfig : public ::System::Object
	{
	public:
		::System::String* stateName; // 0x10
		::System::Boolean isDefaultState; // 0x18
		::System::Boolean isIdleState; // 0x19
		::System::Boolean allowToolDestroy; // 0x1A
		::System::Boolean enableUseTool; // 0x1B
		::System::Boolean disableWalk; // 0x1C
		::System::Boolean disableRun; // 0x1D
		::System::Boolean disableSprint; // 0x1E
		::System::Boolean overrideUIMode; // 0x1F
		::miHoYo::HYG::Input::PlayerCtrlUIMode uiMode; // 0x20
		::System::Boolean enableSfxListening; // 0x24
		::miHoYo::HYG::Entities::HandheldSfxState sfxState; // 0x25
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::PHActionConfig*>* actions; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHSTATECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHSTATECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
