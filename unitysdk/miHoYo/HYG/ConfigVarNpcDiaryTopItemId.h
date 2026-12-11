#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_CONFIGVARNPCDIARYTOPITEMID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE57DB0)
#define MIHOYO_HYG_CONFIGVARNPCDIARYTOPITEMID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAE57F80)
#define MIHOYO_HYG_CONFIGVARNPCDIARYTOPITEMID__CTOR_OFFSET UNITYSDK_OFFSET(0xAE57E90)
#define MIHOYO_HYG_CONFIGVARNPCDIARYTOPITEMID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE57EA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConfigVarNpcDiaryTopItemId_TypeDefinitionIndex = 5457;

	class ConfigVarNpcDiaryTopItemId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::UInt32 minReceiveCount; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARNPCDIARYTOPITEMID__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARNPCDIARYTOPITEMID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARNPCDIARYTOPITEMID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARNPCDIARYTOPITEMID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
