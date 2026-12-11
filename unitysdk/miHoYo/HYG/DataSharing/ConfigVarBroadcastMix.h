#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTMIX_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98A4B40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTMIX_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x98A4C70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTMIX__CTOR_OFFSET UNITYSDK_OFFSET(0x98A4E60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTMIX___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98A4C60)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBroadcastMix_TypeDefinitionIndex = 21993;

	class ConfigVarBroadcastMix : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* ConfigIDs; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTMIX__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTMIX_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTMIX___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTMIX_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
