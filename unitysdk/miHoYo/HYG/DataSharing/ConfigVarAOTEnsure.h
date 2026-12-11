#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARAOTENSURE_AOTENSURE_OFFSET UNITYSDK_OFFSET(0xBF2E7B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARAOTENSURE_INITMETHODSTATICTRIGGER_OFFSET UNITYSDK_OFFSET(0xBF2E700)
#define MIHOYO_HYG_DATASHARING_CONFIGVARAOTENSURE_INIT_OFFSET UNITYSDK_OFFSET(0xBF2E590)
#define MIHOYO_HYG_DATASHARING_CONFIGVARAOTENSURE__CCTOR_OFFSET UNITYSDK_OFFSET(0xBF2EE10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAOTEnsure_TypeDefinitionIndex = 11158;

	class ConfigVarAOTEnsure : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARAOTENSURE__CCTOR_OFFSET))();
		}

		static ::System::Void Init()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARAOTENSURE_INIT_OFFSET))();
		}

		static ::System::Void AOTEnsure()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARAOTENSURE_AOTENSURE_OFFSET))();
		}

		static ::System::Void InitMethodStaticTrigger()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARAOTENSURE_INITMETHODSTATICTRIGGER_OFFSET))();
		}
	};
}
