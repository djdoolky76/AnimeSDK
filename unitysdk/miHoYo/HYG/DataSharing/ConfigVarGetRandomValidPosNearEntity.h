#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMVALIDPOSNEARENTITY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA7309B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMVALIDPOSNEARENTITY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA730B50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMVALIDPOSNEARENTITY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA730C90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMVALIDPOSNEARENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xA730F90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMVALIDPOSNEARENTITY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA730FA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMVALIDPOSNEARENTITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA730B40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetRandomValidPosNearEntity_TypeDefinitionIndex = 25937;

	class ConfigVarGetRandomValidPosNearEntity : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _entityGuid; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _radius; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMVALIDPOSNEARENTITY__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMVALIDPOSNEARENTITY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMVALIDPOSNEARENTITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMVALIDPOSNEARENTITY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMVALIDPOSNEARENTITY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMVALIDPOSNEARENTITY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
