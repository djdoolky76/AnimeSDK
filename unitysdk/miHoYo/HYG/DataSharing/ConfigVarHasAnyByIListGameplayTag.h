#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARHASANYBYILISTGAMEPLAYTAG_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x88E2AD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASANYBYILISTGAMEPLAYTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88E2C60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASANYBYILISTGAMEPLAYTAG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x88E2DB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASANYBYILISTGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x88E2DA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASANYBYILISTGAMEPLAYTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x88E30C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASANYBYILISTGAMEPLAYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88E30B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarHasAnyByIListGameplayTag_TypeDefinitionIndex = 19645;

	class ConfigVarHasAnyByIListGameplayTag : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*>* _source; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*>* _target; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASANYBYILISTGAMEPLAYTAG__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASANYBYILISTGAMEPLAYTAG_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASANYBYILISTGAMEPLAYTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASANYBYILISTGAMEPLAYTAG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASANYBYILISTGAMEPLAYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASANYBYILISTGAMEPLAYTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
