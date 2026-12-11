#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTCONTESTRESULT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAEEBF10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTCONTESTRESULT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAEEBC10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTCONTESTRESULT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAEEBD40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTCONTESTRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xAEEBD30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTCONTESTRESULT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAEEC040)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTCONTESTRESULT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAEEC030)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcHangoutContestResult_TypeDefinitionIndex = 628;

	class ConfigVarGetNpcHangoutContestResult : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTCONTESTRESULT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTCONTESTRESULT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTCONTESTRESULT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTCONTESTRESULT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTCONTESTRESULT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCHANGOUTCONTESTRESULT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
