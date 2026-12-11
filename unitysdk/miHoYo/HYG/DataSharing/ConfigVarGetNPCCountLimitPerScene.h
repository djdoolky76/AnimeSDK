#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOUNTLIMITPERSCENE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x86F6910)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOUNTLIMITPERSCENE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x86F6A40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOUNTLIMITPERSCENE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x86F6B60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOUNTLIMITPERSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0x86F6D30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOUNTLIMITPERSCENE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x86F6900)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOUNTLIMITPERSCENE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x86F6A30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNPCCountLimitPerScene_TypeDefinitionIndex = 19080;

	class ConfigVarGetNPCCountLimitPerScene : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _sceneId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOUNTLIMITPERSCENE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOUNTLIMITPERSCENE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOUNTLIMITPERSCENE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOUNTLIMITPERSCENE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOUNTLIMITPERSCENE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOUNTLIMITPERSCENE_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
