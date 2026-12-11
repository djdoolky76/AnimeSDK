#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSEATSTANDBYPOSITIONARRAY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB295320)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSEATSTANDBYPOSITIONARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB294EE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSEATSTANDBYPOSITIONARRAY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB295020)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSEATSTANDBYPOSITIONARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB2954C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSEATSTANDBYPOSITIONARRAY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB2954B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSEATSTANDBYPOSITIONARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB294ED0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetSeatStandByPositionArray_TypeDefinitionIndex = 6915;

	class ConfigVarGetSeatStandByPositionArray : public ::miHoYo::HYG::DataSharing::ConfigVarVector3Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _seatEntityGuid; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _avatarEntityGuid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSEATSTANDBYPOSITIONARRAY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSEATSTANDBYPOSITIONARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSEATSTANDBYPOSITIONARRAY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSEATSTANDBYPOSITIONARRAY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSEATSTANDBYPOSITIONARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSEATSTANDBYPOSITIONARRAY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
