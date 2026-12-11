#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/QueryRunningData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }

#define MIHOYO_HYG_QUERYCONFIG_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xA0284E0)
#define MIHOYO_HYG_QUERYCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xA028160)
#define MIHOYO_HYG_QUERYCONFIG_GET_PROFILERNAME_OFFSET UNITYSDK_OFFSET(0xA0282A0)
#define MIHOYO_HYG_QUERYCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA028170)
#define MIHOYO_HYG_QUERYCONFIG_ISQUERYDEBUGGING_OFFSET UNITYSDK_OFFSET(0xA0282F0)
#define MIHOYO_HYG_QUERYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA028290)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QueryConfig_TypeDefinitionIndex = 23722;

	class QueryConfig : public ::System::Object
	{
	public:
		::System::String* path; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* bbConfig; // 0x18
		::System::String* _name; // 0x20
		::System::Int32 keysHash; // 0x28
		::miHoYo::HYG::QueryRunningData running; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONFIG_GET_DESC_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_ProfilerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONFIG_GET_PROFILERNAME_OFFSET))(this);
		}

		::System::Boolean IsQueryDebugging(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONFIG_ISQUERYDEBUGGING_OFFSET))(this, B57A48BA7F25F541);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONFIG_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}
	};
}
