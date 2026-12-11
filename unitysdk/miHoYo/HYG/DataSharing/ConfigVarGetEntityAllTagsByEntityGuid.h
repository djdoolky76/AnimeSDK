#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarGameplayTagArray.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYALLTAGSBYENTITYGUID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB9ABF90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYALLTAGSBYENTITYGUID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9AC0C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYALLTAGSBYENTITYGUID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB9AC1F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYALLTAGSBYENTITYGUID__CTOR_OFFSET UNITYSDK_OFFSET(0xB9ABF80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYALLTAGSBYENTITYGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB9AC1E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYALLTAGSBYENTITYGUID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9AC0B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetEntityAllTagsByEntityGuid_TypeDefinitionIndex = 1025;

	class ConfigVarGetEntityAllTagsByEntityGuid : public ::miHoYo::HYG::DataSharing::ConfigVarGameplayTagArray
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _entityGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYALLTAGSBYENTITYGUID__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYALLTAGSBYENTITYGUID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYALLTAGSBYENTITYGUID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYALLTAGSBYENTITYGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYALLTAGSBYENTITYGUID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYALLTAGSBYENTITYGUID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
