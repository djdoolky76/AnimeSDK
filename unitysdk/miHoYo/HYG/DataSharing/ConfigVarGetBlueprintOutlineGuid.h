#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTOUTLINEGUID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB556700)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTOUTLINEGUID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5569E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTOUTLINEGUID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB556820)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTOUTLINEGUID__CTOR_OFFSET UNITYSDK_OFFSET(0xB5569D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTOUTLINEGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB5566F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTOUTLINEGUID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB556B00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetBlueprintOutlineGuid_TypeDefinitionIndex = 7904;

	class ConfigVarGetBlueprintOutlineGuid : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _blueprintGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTOUTLINEGUID__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTOUTLINEGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTOUTLINEGUID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTOUTLINEGUID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTOUTLINEGUID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTOUTLINEGUID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
