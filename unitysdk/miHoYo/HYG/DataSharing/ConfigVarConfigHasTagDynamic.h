#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCONFIGHASTAGDYNAMIC_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC2DCDB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONFIGHASTAGDYNAMIC_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2DCC20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONFIGHASTAGDYNAMIC_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC2DCFA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONFIGHASTAGDYNAMIC__CTOR_OFFSET UNITYSDK_OFFSET(0xC2DCD90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONFIGHASTAGDYNAMIC___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC2DCDA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONFIGHASTAGDYNAMIC___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2DCD80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarConfigHasTagDynamic_TypeDefinitionIndex = 12229;

	class ConfigVarConfigHasTagDynamic : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _tag; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _exactMatch; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _configId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONFIGHASTAGDYNAMIC__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONFIGHASTAGDYNAMIC_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONFIGHASTAGDYNAMIC___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONFIGHASTAGDYNAMIC___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONFIGHASTAGDYNAMIC_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONFIGHASTAGDYNAMIC_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
