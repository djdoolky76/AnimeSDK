#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYINCIRCELRANGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCC0B10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYINCIRCELRANGE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCCC0C70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYINCIRCELRANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xCCC0FF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYINCIRCELRANGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCC0B00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsEntityInCircelRange_TypeDefinitionIndex = 15983;

	class ConfigVarIsEntityInCircelRange : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* entityGuid; // 0x20
		::UnityEngine::Vector3 center; // 0x28
		::System::Single radius; // 0x34
		::System::Single heightDiff; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYINCIRCELRANGE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYINCIRCELRANGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYINCIRCELRANGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYINCIRCELRANGE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
