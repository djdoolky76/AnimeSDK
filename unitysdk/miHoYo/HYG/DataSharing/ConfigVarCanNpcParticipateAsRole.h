#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCPARTICIPATEASROLE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC17EE00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCPARTICIPATEASROLE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC17EC80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCPARTICIPATEASROLE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC17EA00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCPARTICIPATEASROLE__CTOR_OFFSET UNITYSDK_OFFSET(0xC17EC60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCPARTICIPATEASROLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC17EDF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCPARTICIPATEASROLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC17EDE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCanNpcParticipateAsRole_TypeDefinitionIndex = 11781;

	class ConfigVarCanNpcParticipateAsRole : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::String* participantName; // 0x20
		::System::String* worldIncidentName; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcConfigId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCPARTICIPATEASROLE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCPARTICIPATEASROLE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCPARTICIPATEASROLE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCPARTICIPATEASROLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCPARTICIPATEASROLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCPARTICIPATEASROLE_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
