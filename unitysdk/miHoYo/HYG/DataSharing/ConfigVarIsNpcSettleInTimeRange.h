#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSETTLEINTIMERANGE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9E68CA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSETTLEINTIMERANGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E68EF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSETTLEINTIMERANGE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9E687A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSETTLEINTIMERANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E69080)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSETTLEINTIMERANGE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9E68C90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSETTLEINTIMERANGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E69070)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsNpcSettleInTimeRange_TypeDefinitionIndex = 23218;

	class ConfigVarIsNpcSettleInTimeRange : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _timestamp; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _endDay; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _startDay; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcConfigId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSETTLEINTIMERANGE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSETTLEINTIMERANGE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSETTLEINTIMERANGE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSETTLEINTIMERANGE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSETTLEINTIMERANGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCSETTLEINTIMERANGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
