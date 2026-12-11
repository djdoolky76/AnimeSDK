#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKISNPCSPECIALPRODUCTS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x864B330)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKISNPCSPECIALPRODUCTS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x864B1D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKISNPCSPECIALPRODUCTS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x864B4C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKISNPCSPECIALPRODUCTS__CTOR_OFFSET UNITYSDK_OFFSET(0x864B780)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKISNPCSPECIALPRODUCTS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x864B320)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKISNPCSPECIALPRODUCTS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x864B310)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckIsNpcSpecialProducts_TypeDefinitionIndex = 283;

	class ConfigVarCheckIsNpcSpecialProducts : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcConfigId; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _configId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKISNPCSPECIALPRODUCTS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKISNPCSPECIALPRODUCTS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKISNPCSPECIALPRODUCTS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKISNPCSPECIALPRODUCTS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKISNPCSPECIALPRODUCTS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKISNPCSPECIALPRODUCTS_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
