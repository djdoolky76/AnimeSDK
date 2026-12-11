#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMANCEREALACTOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0635C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMANCEREALACTOR_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA063700)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMANCEREALACTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA0636E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMANCEREALACTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0636F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPerformanceRealActor_TypeDefinitionIndex = 2456;

	class ConfigVarGetPerformanceRealActor : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::String* actorName; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMANCEREALACTOR__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMANCEREALACTOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMANCEREALACTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMANCEREALACTOR_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
