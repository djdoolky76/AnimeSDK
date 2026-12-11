#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETATTRACTIONSTATUS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8952E60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETATTRACTIONSTATUS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8952B60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETATTRACTIONSTATUS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8952C90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETATTRACTIONSTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0x8952F90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETATTRACTIONSTATUS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8952F80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETATTRACTIONSTATUS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8952C80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetAttractionStatus_TypeDefinitionIndex = 19860;

	class ConfigVarGetAttractionStatus : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _specialInteractionId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETATTRACTIONSTATUS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETATTRACTIONSTATUS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETATTRACTIONSTATUS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETATTRACTIONSTATUS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETATTRACTIONSTATUS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETATTRACTIONSTATUS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
