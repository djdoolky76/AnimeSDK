#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEntity.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLLMAITAKESLOTENTITYBYINDEX_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBB24FE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLLMAITAKESLOTENTITYBYINDEX_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB24BB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLLMAITAKESLOTENTITYBYINDEX_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBB24CF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLLMAITAKESLOTENTITYBYINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0xBB24B90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLLMAITAKESLOTENTITYBYINDEX___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBB24FD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLLMAITAKESLOTENTITYBYINDEX___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB24BA0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLlmaiTakeSlotEntityByIndex_TypeDefinitionIndex = 9942;

	class ConfigVarGetLlmaiTakeSlotEntityByIndex : public ::miHoYo::HYG::DataSharing::ConfigVarEntity
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _npc; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _index; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLLMAITAKESLOTENTITYBYINDEX__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLLMAITAKESLOTENTITYBYINDEX___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLLMAITAKESLOTENTITYBYINDEX_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLLMAITAKESLOTENTITYBYINDEX_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLLMAITAKESLOTENTITYBYINDEX___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLLMAITAKESLOTENTITYBYINDEX_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
