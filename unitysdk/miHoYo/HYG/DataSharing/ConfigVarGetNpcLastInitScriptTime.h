#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCLASTINITSCRIPTTIME_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAD6E920)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCLASTINITSCRIPTTIME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD6E630)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCLASTINITSCRIPTTIME_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAD6E750)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCLASTINITSCRIPTTIME__CTOR_OFFSET UNITYSDK_OFFSET(0xAD6E910)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCLASTINITSCRIPTTIME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAD6EA50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCLASTINITSCRIPTTIME___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD6EA40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcLastInitScriptTime_TypeDefinitionIndex = 5059;

	class ConfigVarGetNpcLastInitScriptTime : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _caller; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCLASTINITSCRIPTTIME__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCLASTINITSCRIPTTIME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCLASTINITSCRIPTTIME_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCLASTINITSCRIPTTIME_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCLASTINITSCRIPTTIME___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCLASTINITSCRIPTTIME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
