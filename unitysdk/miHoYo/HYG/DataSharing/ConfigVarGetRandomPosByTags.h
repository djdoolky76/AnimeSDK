#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/miHoYo/HYG/BlockTerrainTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOSBYTAGS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC652AC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOSBYTAGS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC652C10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOSBYTAGS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC6529E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOSBYTAGS__CTOR_OFFSET UNITYSDK_OFFSET(0xC652D30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOSBYTAGS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC652B60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOSBYTAGS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC652C00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetRandomPosByTags_TypeDefinitionIndex = 13618;

	class ConfigVarGetRandomPosByTags : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::BlockTerrainTag>* _tags; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOSBYTAGS__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOSBYTAGS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOSBYTAGS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOSBYTAGS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOSBYTAGS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOSBYTAGS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
