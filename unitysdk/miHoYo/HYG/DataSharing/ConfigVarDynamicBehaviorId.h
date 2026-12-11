#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARDYNAMICBEHAVIORID_GETIDBYDYNAMICNAME_OFFSET UNITYSDK_OFFSET(0xA5A8770)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDYNAMICBEHAVIORID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5A8950)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDYNAMICBEHAVIORID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA5A84F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDYNAMICBEHAVIORID__CTOR_OFFSET UNITYSDK_OFFSET(0xA5A84E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDYNAMICBEHAVIORID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5A8940)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarDynamicBehaviorId_TypeDefinitionIndex = 2676;

	class ConfigVarDynamicBehaviorId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _fallbackValue; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* _dynamicName; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDYNAMICBEHAVIORID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDYNAMICBEHAVIORID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::UInt32 GetIdByDynamicName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDYNAMICBEHAVIORID_GETIDBYDYNAMICNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDYNAMICBEHAVIORID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDYNAMICBEHAVIORID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
