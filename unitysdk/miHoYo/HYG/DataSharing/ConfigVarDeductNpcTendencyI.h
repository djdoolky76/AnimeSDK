#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYI_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x88A2920)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYI_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88A2790)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYI_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x88A2B70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYI__CTOR_OFFSET UNITYSDK_OFFSET(0x88A2780)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYI___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x88A2910)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYI___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88A2FB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarDeductNpcTendencyI_TypeDefinitionIndex = 19526;

	class ConfigVarDeductNpcTendencyI : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _pKeep; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _currentI; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _pDelta; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _b0; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYI__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYI_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYI___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYI_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYI_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDEDUCTNPCTENDENCYI___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
