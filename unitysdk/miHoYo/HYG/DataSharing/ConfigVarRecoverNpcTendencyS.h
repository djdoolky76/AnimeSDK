#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARRECOVERNPCTENDENCYS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC39C920)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRECOVERNPCTENDENCYS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC39CFF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRECOVERNPCTENDENCYS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC39CB70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRECOVERNPCTENDENCYS__CTOR_OFFSET UNITYSDK_OFFSET(0xC39D170)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRECOVERNPCTENDENCYS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC39C910)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRECOVERNPCTENDENCYS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC39D180)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarRecoverNpcTendencyS_TypeDefinitionIndex = 12585;

	class ConfigVarRecoverNpcTendencyS : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _lastTs; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _currentS; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _rRec; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _now; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRECOVERNPCTENDENCYS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRECOVERNPCTENDENCYS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRECOVERNPCTENDENCYS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRECOVERNPCTENDENCYS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRECOVERNPCTENDENCYS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRECOVERNPCTENDENCYS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
