#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarGameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_UINT32_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC380F30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_UINT32_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC380C50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_UINT32_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC380D70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_UINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xC380C40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_UINT32___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC380F20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_UINT32___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC381050)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIFixGameplayTag_UInt32_TypeDefinitionIndex = 12541;

	class ConfigVarIFixGameplayTag_UInt32 : public ::miHoYo::HYG::DataSharing::ConfigVarGameplayTag
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _value; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_UINT32__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_UINT32_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_UINT32_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_UINT32___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_UINT32_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_UINT32___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
