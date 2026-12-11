#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARREMAPFLOAT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98B5E70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARREMAPFLOAT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x98B6000)
#define MIHOYO_HYG_DATASHARING_CONFIGVARREMAPFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x98B6560)
#define MIHOYO_HYG_DATASHARING_CONFIGVARREMAPFLOAT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98B6570)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarRemapFloat_TypeDefinitionIndex = 22028;

	class ConfigVarRemapFloat : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _c; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _d; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _x; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _b; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _a; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARREMAPFLOAT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARREMAPFLOAT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARREMAPFLOAT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARREMAPFLOAT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
