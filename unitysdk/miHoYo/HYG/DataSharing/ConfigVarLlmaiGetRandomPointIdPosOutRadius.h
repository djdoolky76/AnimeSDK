#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOSOUTRADIUS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA731120)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOSOUTRADIUS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA730FD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOSOUTRADIUS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA7312B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOSOUTRADIUS__CTOR_OFFSET UNITYSDK_OFFSET(0xA730FB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOSOUTRADIUS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA731110)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOSOUTRADIUS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA730FC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarLlmaiGetRandomPointIdPosOutRadius_TypeDefinitionIndex = 25939;

	class ConfigVarLlmaiGetRandomPointIdPosOutRadius : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _owner; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _minDis; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOSOUTRADIUS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOSOUTRADIUS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOSOUTRADIUS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOSOUTRADIUS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOSOUTRADIUS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOSOUTRADIUS_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
