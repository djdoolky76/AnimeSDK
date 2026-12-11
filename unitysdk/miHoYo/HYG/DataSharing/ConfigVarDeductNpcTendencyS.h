#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8DFE160)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8DFE3D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8DFE550)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYS__CTOR_OFFSET UNITYSDK_OFFSET(0x8DFE3B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8DFE150)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8DFE3C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarDeductNpcTendencyS_TypeDefinitionIndex = 21367;

	class ConfigVarDeductNpcTendencyS : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _sMin; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _sDelta; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _currentS; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _lambda; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYS_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
