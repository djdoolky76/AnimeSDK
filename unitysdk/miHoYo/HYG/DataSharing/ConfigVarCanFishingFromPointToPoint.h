#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCANFISHINGFROMPOINTTOPOINT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB9768D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANFISHINGFROMPOINTTOPOINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB976A70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANFISHINGFROMPOINTTOPOINT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB976BB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANFISHINGFROMPOINTTOPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xB976EC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANFISHINGFROMPOINTTOPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB976EB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANFISHINGFROMPOINTTOPOINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB976A60)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCanFishingFromPointToPoint_TypeDefinitionIndex = 9562;

	class ConfigVarCanFishingFromPointToPoint : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _to; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _from; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANFISHINGFROMPOINTTOPOINT__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANFISHINGFROMPOINTTOPOINT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANFISHINGFROMPOINTTOPOINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANFISHINGFROMPOINTTOPOINT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANFISHINGFROMPOINTTOPOINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANFISHINGFROMPOINTTOPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
