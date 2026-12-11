#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AppraisalPhase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURAPPRAISALPHASEMATCHING_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB6504D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURAPPRAISALPHASEMATCHING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB650250)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURAPPRAISALPHASEMATCHING_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB650380)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURAPPRAISALPHASEMATCHING__CTOR_OFFSET UNITYSDK_OFFSET(0xB650570)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURAPPRAISALPHASEMATCHING___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB650430)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURAPPRAISALPHASEMATCHING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB650370)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsCurAppraisalPhaseMatching_TypeDefinitionIndex = 8328;

	class ConfigVarIsCurAppraisalPhaseMatching : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::Proto::AppraisalPhase _phaseType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURAPPRAISALPHASEMATCHING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURAPPRAISALPHASEMATCHING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURAPPRAISALPHASEMATCHING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURAPPRAISALPHASEMATCHING_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURAPPRAISALPHASEMATCHING___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURAPPRAISALPHASEMATCHING_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
