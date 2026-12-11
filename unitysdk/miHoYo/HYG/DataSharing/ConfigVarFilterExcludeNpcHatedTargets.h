#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTEREXCLUDENPCHATEDTARGETS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC2C9DB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTEREXCLUDENPCHATEDTARGETS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2C9920)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTEREXCLUDENPCHATEDTARGETS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC2C9A60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTEREXCLUDENPCHATEDTARGETS__CTOR_OFFSET UNITYSDK_OFFSET(0xC2C9F40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTEREXCLUDENPCHATEDTARGETS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC2C9DA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTEREXCLUDENPCHATEDTARGETS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2C9910)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFilterExcludeNpcHatedTargets_TypeDefinitionIndex = 12197;

	class ConfigVarFilterExcludeNpcHatedTargets : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _npcGuid; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt32>*>* _targetConfigIds; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTEREXCLUDENPCHATEDTARGETS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTEREXCLUDENPCHATEDTARGETS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTEREXCLUDENPCHATEDTARGETS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTEREXCLUDENPCHATEDTARGETS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTEREXCLUDENPCHATEDTARGETS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTEREXCLUDENPCHATEDTARGETS_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
