#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETHANGOUTREWARDITEMIDBYINDEX_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9C43680)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETHANGOUTREWARDITEMIDBYINDEX_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C43270)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETHANGOUTREWARDITEMIDBYINDEX_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9C433C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETHANGOUTREWARDITEMIDBYINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0x9C433B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETHANGOUTREWARDITEMIDBYINDEX___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9C43810)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETHANGOUTREWARDITEMIDBYINDEX___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C43260)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetHangoutRewardItemIdByIndex_TypeDefinitionIndex = 22535;

	class ConfigVarGetHangoutRewardItemIdByIndex : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _index; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETHANGOUTREWARDITEMIDBYINDEX__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETHANGOUTREWARDITEMIDBYINDEX___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETHANGOUTREWARDITEMIDBYINDEX_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETHANGOUTREWARDITEMIDBYINDEX_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETHANGOUTREWARDITEMIDBYINDEX___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETHANGOUTREWARDITEMIDBYINDEX_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
