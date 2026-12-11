#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/InteractType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISINTERACTING_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8A269F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINTERACTING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A268A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINTERACTING_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8A26B20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINTERACTING__CTOR_OFFSET UNITYSDK_OFFSET(0x8A26B10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINTERACTING___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8A269E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINTERACTING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A26890)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsInteracting_TypeDefinitionIndex = 20219;

	class ConfigVarIsInteracting : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* guidVar; // 0x20
		::miHoYo::HYG::InteractType interactType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINTERACTING__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINTERACTING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINTERACTING___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINTERACTING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINTERACTING_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINTERACTING_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
