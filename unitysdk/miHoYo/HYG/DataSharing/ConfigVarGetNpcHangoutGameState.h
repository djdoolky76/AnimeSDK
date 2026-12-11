#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTGAMESTATE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC524280)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTGAMESTATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC524140)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTGAMESTATE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC5243A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTGAMESTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xC524570)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTGAMESTATE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC524270)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTGAMESTATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC524260)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcHangoutGameState_TypeDefinitionIndex = 1402;

	class ConfigVarGetNpcHangoutGameState : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTGAMESTATE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTGAMESTATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTGAMESTATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTGAMESTATE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTGAMESTATE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTGAMESTATE_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
