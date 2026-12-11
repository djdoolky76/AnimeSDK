#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENTWOENTITIES_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC417D70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENTWOENTITIES_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC417C30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENTWOENTITIES_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC417F20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENTWOENTITIES__CTOR_OFFSET UNITYSDK_OFFSET(0xC417F10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENTWOENTITIES___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC417F00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENTWOENTITIES___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC417C20)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDistanceBetweenTwoEntities_TypeDefinitionIndex = 12837;

	class ConfigVarGetDistanceBetweenTwoEntities : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _b; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _a; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENTWOENTITIES__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENTWOENTITIES___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENTWOENTITIES_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENTWOENTITIES_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENTWOENTITIES___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENTWOENTITIES_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
