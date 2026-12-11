#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCENTITYLISTTOCONFIGIDLIST_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9F638E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCENTITYLISTTOCONFIGIDLIST_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F63A10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCENTITYLISTTOCONFIGIDLIST_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9F636A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCENTITYLISTTOCONFIGIDLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x9F63B40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCENTITYLISTTOCONFIGIDLIST___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9F63B30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCENTITYLISTTOCONFIGIDLIST___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F63A00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarNPCEntityListToConfigIDList_TypeDefinitionIndex = 23517;

	class ConfigVarNPCEntityListToConfigIDList : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt64>*>* _guidList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCENTITYLISTTOCONFIGIDLIST__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCENTITYLISTTOCONFIGIDLIST_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCENTITYLISTTOCONFIGIDLIST_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCENTITYLISTTOCONFIGIDLIST___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCENTITYLISTTOCONFIGIDLIST_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCENTITYLISTTOCONFIGIDLIST___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
