#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEntity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTENTITYBYCONFIGIDINRADIUS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCE01F00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTENTITYBYCONFIGIDINRADIUS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE02090)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTENTITYBYCONFIGIDINRADIUS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCE021E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTENTITYBYCONFIGIDINRADIUS__CTOR_OFFSET UNITYSDK_OFFSET(0xCE021D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTENTITYBYCONFIGIDINRADIUS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCE01EF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTENTITYBYCONFIGIDINRADIUS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE024D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNearestEntityByConfigIdInRadius_TypeDefinitionIndex = 16377;

	class ConfigVarGetNearestEntityByConfigIdInRadius : public ::miHoYo::HYG::DataSharing::ConfigVarEntity
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _configId; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _radius; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTENTITYBYCONFIGIDINRADIUS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTENTITYBYCONFIGIDINRADIUS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTENTITYBYCONFIGIDINRADIUS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTENTITYBYCONFIGIDINRADIUS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTENTITYBYCONFIGIDINRADIUS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTENTITYBYCONFIGIDINRADIUS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
