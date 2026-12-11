#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCONSTANTS_TOOLDEBUGCONSTANTS_GET_RESTOREBRGTORENDERERSONTOOLCREATE_OFFSET UNITYSDK_OFFSET(0x72977F0)
#define MIHOYO_HYG_HYGCONSTANTS_TOOLDEBUGCONSTANTS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x7297810)
#define MIHOYO_HYG_HYGCONSTANTS_TOOLDEBUGCONSTANTS_SET_RESTOREBRGTORENDERERSONTOOLCREATE_OFFSET UNITYSDK_OFFSET(0x7297800)
#define MIHOYO_HYG_HYGCONSTANTS_TOOLDEBUGCONSTANTS__CTOR_OFFSET UNITYSDK_OFFSET(0x7295900)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HYGConstants_ToolDebugConstants_TypeDefinitionIndex = 36851;

	class HYGConstants_ToolDebugConstants : public ::System::Object
	{
	public:
		::System::Boolean _restoreBRGToRenderersOnToolCreate_k__BackingField; // 0x10
		::System::Boolean useStringToolMatching; // 0x11

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_TOOLDEBUGCONSTANTS__CTOR_OFFSET))(this);
		}

		::System::Boolean get_restoreBRGToRenderersOnToolCreate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_TOOLDEBUGCONSTANTS_GET_RESTOREBRGTORENDERERSONTOOLCREATE_OFFSET))(this);
		}

		::System::Void set_restoreBRGToRenderersOnToolCreate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_TOOLDEBUGCONSTANTS_SET_RESTOREBRGTORENDERERSONTOOLCREATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_TOOLDEBUGCONSTANTS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
