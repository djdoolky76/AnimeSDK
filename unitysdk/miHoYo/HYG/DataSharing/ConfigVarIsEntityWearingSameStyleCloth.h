#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYWEARINGSAMESTYLECLOTH_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB9B2650)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYWEARINGSAMESTYLECLOTH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9B27E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYWEARINGSAMESTYLECLOTH_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB9B2940)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYWEARINGSAMESTYLECLOTH__CTOR_OFFSET UNITYSDK_OFFSET(0xB9B2930)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYWEARINGSAMESTYLECLOTH___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB9B2C00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYWEARINGSAMESTYLECLOTH___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9B2920)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsEntityWearingSameStyleCloth_TypeDefinitionIndex = 1044;

	class ConfigVarIsEntityWearingSameStyleCloth : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _ownerGuid; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _clothId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYWEARINGSAMESTYLECLOTH__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYWEARINGSAMESTYLECLOTH_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYWEARINGSAMESTYLECLOTH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYWEARINGSAMESTYLECLOTH___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYWEARINGSAMESTYLECLOTH_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISENTITYWEARINGSAMESTYLECLOTH___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
