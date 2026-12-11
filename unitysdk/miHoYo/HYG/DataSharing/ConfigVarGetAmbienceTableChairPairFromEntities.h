#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAMBIENCETABLECHAIRPAIRFROMENTITIES_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBE6F850)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAMBIENCETABLECHAIRPAIRFROMENTITIES_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBE6F980)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAMBIENCETABLECHAIRPAIRFROMENTITIES_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBE6FAC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAMBIENCETABLECHAIRPAIRFROMENTITIES__CTOR_OFFSET UNITYSDK_OFFSET(0xBE6FAA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAMBIENCETABLECHAIRPAIRFROMENTITIES___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBE6FAB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAMBIENCETABLECHAIRPAIRFROMENTITIES___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBE6F970)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetAmbienceTableChairPairFromEntities_TypeDefinitionIndex = 10945;

	class ConfigVarGetAmbienceTableChairPairFromEntities : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt64>*>* _entityList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAMBIENCETABLECHAIRPAIRFROMENTITIES__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAMBIENCETABLECHAIRPAIRFROMENTITIES_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAMBIENCETABLECHAIRPAIRFROMENTITIES___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAMBIENCETABLECHAIRPAIRFROMENTITIES_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAMBIENCETABLECHAIRPAIRFROMENTITIES___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAMBIENCETABLECHAIRPAIRFROMENTITIES_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
