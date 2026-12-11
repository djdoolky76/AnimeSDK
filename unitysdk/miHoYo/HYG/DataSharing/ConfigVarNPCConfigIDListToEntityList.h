#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDLISTTOENTITYLIST_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAC8E2B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDLISTTOENTITYLIST_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC8E3D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDLISTTOENTITYLIST_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAC8E4F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDLISTTOENTITYLIST__CTOR_OFFSET UNITYSDK_OFFSET(0xAC8E730)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDLISTTOENTITYLIST___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAC8E2A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDLISTTOENTITYLIST___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC8E740)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarNPCConfigIDListToEntityList_TypeDefinitionIndex = 4761;

	class ConfigVarNPCConfigIDListToEntityList : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt32>*>* _configIdList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDLISTTOENTITYLIST__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDLISTTOENTITYLIST___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDLISTTOENTITYLIST_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDLISTTOENTITYLIST_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDLISTTOENTITYLIST_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDLISTTOENTITYLIST___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
