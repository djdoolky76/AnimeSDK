#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYACTIVEBEHAVIOROFID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA10B140)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYACTIVEBEHAVIOROFID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA10B2D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYACTIVEBEHAVIOROFID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA10AE70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYACTIVEBEHAVIOROFID__CTOR_OFFSET UNITYSDK_OFFSET(0xA10B420)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYACTIVEBEHAVIOROFID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA10B130)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYACTIVEBEHAVIOROFID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA10B410)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsAnyActiveBehaviorOfId_TypeDefinitionIndex = 23877;

	class ConfigVarIsAnyActiveBehaviorOfId : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _entityGuid; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _behaviorId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYACTIVEBEHAVIOROFID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYACTIVEBEHAVIOROFID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYACTIVEBEHAVIOROFID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYACTIVEBEHAVIOROFID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYACTIVEBEHAVIOROFID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYACTIVEBEHAVIOROFID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
