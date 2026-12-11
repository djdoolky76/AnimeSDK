#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/DataSharing/OperatorType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections { class IList; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKARRAYLENGTH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE0D180)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKARRAYLENGTH_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCE0CF40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKARRAYLENGTH__CTOR_OFFSET UNITYSDK_OFFSET(0xCE0D170)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKARRAYLENGTH___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE0D2D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckArrayLength_TypeDefinitionIndex = 16389;

	class ConfigVarCheckArrayLength : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::IList*>* _array; // 0x20
		::miHoYo::HYG::DataSharing::OperatorType operatorType; // 0x28
		::System::Int32 value; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKARRAYLENGTH__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKARRAYLENGTH_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKARRAYLENGTH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKARRAYLENGTH___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
