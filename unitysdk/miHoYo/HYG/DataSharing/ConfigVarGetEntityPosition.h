#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYPOSITION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC7D3E40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYPOSITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC7D3B20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYPOSITION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC7D3C40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0xC7D3E30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYPOSITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC7D3F60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC7D3B10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetEntityPosition_TypeDefinitionIndex = 14306;

	class ConfigVarGetEntityPosition : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _entityGuid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYPOSITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYPOSITION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYPOSITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYPOSITION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYPOSITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
