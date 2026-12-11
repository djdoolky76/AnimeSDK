#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCANCIRCULARINTERACT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB33EAF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANCIRCULARINTERACT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB33E970)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANCIRCULARINTERACT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB33ECE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANCIRCULARINTERACT__CTOR_OFFSET UNITYSDK_OFFSET(0xB33EAD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANCIRCULARINTERACT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB33EAE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANCIRCULARINTERACT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB33E960)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCanCircularInteract_TypeDefinitionIndex = 7191;

	class ConfigVarCanCircularInteract : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _angle; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _targetGuid; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _callerGuid; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANCIRCULARINTERACT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANCIRCULARINTERACT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANCIRCULARINTERACT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANCIRCULARINTERACT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANCIRCULARINTERACT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANCIRCULARINTERACT_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
