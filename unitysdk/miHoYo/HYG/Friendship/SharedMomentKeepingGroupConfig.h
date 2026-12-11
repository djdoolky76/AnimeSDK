#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/SharedMomentKeepingPolicy.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace HYGProtoTool { class SharedMomentKeepingGroupConfig; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTKEEPINGGROUPCONFIG_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xB520580)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTKEEPINGGROUPCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xB5206E0)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTKEEPINGGROUPCONFIG_GET_KEEPINGPOLICY_OFFSET UNITYSDK_OFFSET(0xB520590)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTKEEPINGGROUPCONFIG_GET_MAXMOMENTCOUNTPERDAY_OFFSET UNITYSDK_OFFSET(0xB5206D0)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTKEEPINGGROUPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5205A0)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTKEEPINGGROUPCONFIG_TOPROTO_OFFSET UNITYSDK_OFFSET(0xB520700)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTKEEPINGGROUPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB5206F0)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int SharedMomentKeepingGroupConfig_TypeDefinitionIndex = 7791;

	class SharedMomentKeepingGroupConfig : public ::System::Object
	{
	public:
		::System::UInt32 _id; // 0x10
		::HYGProtoTool::SharedMomentKeepingPolicy _keepingPolicy; // 0x14
		::System::Int32 _maxMomentCountPerDay; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Localization::TextMapContent* _description; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTKEEPINGGROUPCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Localization::TextMapContent* get_Description()
		{
			return ((::miHoYo::HYG::Localization::TextMapContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTKEEPINGGROUPCONFIG_GET_DESCRIPTION_OFFSET))(this);
		}

		::HYGProtoTool::SharedMomentKeepingPolicy get_KeepingPolicy()
		{
			return ((::HYGProtoTool::SharedMomentKeepingPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTKEEPINGGROUPCONFIG_GET_KEEPINGPOLICY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTKEEPINGGROUPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 get_MaxMomentCountPerDay()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTKEEPINGGROUPCONFIG_GET_MAXMOMENTCOUNTPERDAY_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTKEEPINGGROUPCONFIG_GET_ID_OFFSET))(this);
		}

		::HYGProtoTool::SharedMomentKeepingGroupConfig* ToProto()
		{
			return ((::HYGProtoTool::SharedMomentKeepingGroupConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTKEEPINGGROUPCONFIG_TOPROTO_OFFSET))(this);
		}
	};
}
