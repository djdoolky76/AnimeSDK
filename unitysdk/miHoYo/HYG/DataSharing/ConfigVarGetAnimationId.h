#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETANIMATIONID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89B9ED0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETANIMATIONID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x89B9E20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETANIMATIONID__CTOR_OFFSET UNITYSDK_OFFSET(0x89B9E10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETANIMATIONID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89B9FF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetAnimationId_TypeDefinitionIndex = 20041;

	class ConfigVarGetAnimationId
	{
	public:
		::System::String* animationName; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETANIMATIONID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETANIMATIONID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETANIMATIONID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETANIMATIONID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
