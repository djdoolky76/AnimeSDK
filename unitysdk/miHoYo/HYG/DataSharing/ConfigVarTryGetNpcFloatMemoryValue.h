#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCFLOATMEMORYVALUE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB9101C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCFLOATMEMORYVALUE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB910040)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCFLOATMEMORYVALUE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB90FC80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCFLOATMEMORYVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xB9101A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCFLOATMEMORYVALUE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB9103B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCFLOATMEMORYVALUE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB910030)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTryGetNpcFloatMemoryValue_TypeDefinitionIndex = 9459;

	class ConfigVarTryGetNpcFloatMemoryValue : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _memoryKey; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcConfigId; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _uid; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCFLOATMEMORYVALUE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCFLOATMEMORYVALUE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCFLOATMEMORYVALUE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCFLOATMEMORYVALUE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCFLOATMEMORYVALUE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETNPCFLOATMEMORYVALUE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
