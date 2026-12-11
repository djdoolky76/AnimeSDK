#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORFLOAT_CREATE_OFFSET UNITYSDK_OFFSET(0xAB4F920)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORFLOAT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xAB4F750)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORFLOAT_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xAB4F4E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xAB4F740)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORFLOAT___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xAB4F730)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTernaryOperatorFloat_TypeDefinitionIndex = 4249;

	class ConfigVarTernaryOperatorFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORFLOAT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORFLOAT_REFRESHOPERANDS_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORFLOAT___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET))(this, BB578268137759BE);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORFLOAT_GETRESULT_OFFSET))(this);
		}

		static ::miHoYo::HYG::DataSharing::ConfigVarTernaryOperatorFloat* Create(::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* FB8DE5CB89BC8E69, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* EEA933365E35BC35, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* B5B7C2E1CE960394)
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarTernaryOperatorFloat*(*)(::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORFLOAT_CREATE_OFFSET))(FB8DE5CB89BC8E69, EEA933365E35BC35, B5B7C2E1CE960394);
		}
	};
}
