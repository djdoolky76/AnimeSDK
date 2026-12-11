#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASALLTAG_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD157470)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASALLTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD157980)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASALLTAG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD157610)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASALLTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xD157600)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASALLTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD157460)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASALLTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD157970)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarEntityConfigIdsFilterHasAllTag_TypeDefinitionIndex = 17438;

	class ConfigVarEntityConfigIdsFilterHasAllTag : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*>* _tags; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt32>*>* _entityConfigIds; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASALLTAG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASALLTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASALLTAG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASALLTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASALLTAG_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYCONFIGIDSFILTERHASALLTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
