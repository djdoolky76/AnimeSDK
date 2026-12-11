#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARSEEDEDRANDOMINRANGE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB50F530)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSEEDEDRANDOMINRANGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB50EE50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSEEDEDRANDOMINRANGE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB50EFD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSEEDEDRANDOMINRANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xB50F780)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSEEDEDRANDOMINRANGE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB50F790)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSEEDEDRANDOMINRANGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB50EE40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSeededRandomInRange_TypeDefinitionIndex = 7749;

	class ConfigVarSeededRandomInRange : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _seed; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _min; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _max; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _identifier; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSEEDEDRANDOMINRANGE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSEEDEDRANDOMINRANGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSEEDEDRANDOMINRANGE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSEEDEDRANDOMINRANGE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSEEDEDRANDOMINRANGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSEEDEDRANDOMINRANGE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
