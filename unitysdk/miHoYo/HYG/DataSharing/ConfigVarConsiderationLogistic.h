#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCONSIDERATIONLOGISTIC_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB326910)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONSIDERATIONLOGISTIC_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB326AA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONSIDERATIONLOGISTIC__CTOR_OFFSET UNITYSDK_OFFSET(0xB326C10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONSIDERATIONLOGISTIC___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB326C20)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarConsiderationLogistic_TypeDefinitionIndex = 7170;

	class ConfigVarConsiderationLogistic : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* curveBVar; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* curveCVar; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* inputVar; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* curveMVar; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* curveKVar; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONSIDERATIONLOGISTIC__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONSIDERATIONLOGISTIC_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONSIDERATIONLOGISTIC_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONSIDERATIONLOGISTIC___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
