#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASTAG_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC2CB760)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2CB960)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASTAG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC2CBAC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC2CBF10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC2CBF00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2CB950)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarEntityConfigIdsFilterHasTag_TypeDefinitionIndex = 12203;

	class ConfigVarEntityConfigIdsFilterHasTag : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _tag; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _exactMatch; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt32>*>* _entityConfigIds; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASTAG__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASTAG_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASTAG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
