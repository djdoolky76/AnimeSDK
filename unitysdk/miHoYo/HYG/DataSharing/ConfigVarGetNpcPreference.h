#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPREFERENCE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA5A7CB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPREFERENCE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5A7DD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPREFERENCE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA5A7F10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPREFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0xA5A7C90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPREFERENCE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA5A7CA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPREFERENCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5A8150)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcPreference_TypeDefinitionIndex = 2672;

	class ConfigVarGetNpcPreference : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::System::String* key; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* configId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPREFERENCE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPREFERENCE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPREFERENCE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPREFERENCE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPREFERENCE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPREFERENCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
