#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDUALSHOTROOTPOSITION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x982F600)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDUALSHOTROOTPOSITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x982F4B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDUALSHOTROOTPOSITION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x982F7A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDUALSHOTROOTPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x982F790)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDUALSHOTROOTPOSITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x982F5F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDUALSHOTROOTPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x982F4A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDualShotRootPosition_TypeDefinitionIndex = 21760;

	class ConfigVarGetDualShotRootPosition : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _guidB; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _guidA; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDUALSHOTROOTPOSITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDUALSHOTROOTPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDUALSHOTROOTPOSITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDUALSHOTROOTPOSITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDUALSHOTROOTPOSITION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDUALSHOTROOTPOSITION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
