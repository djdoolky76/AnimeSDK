#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTINSTANCESINRANGE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA72C220)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTINSTANCESINRANGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA72C3B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTINSTANCESINRANGE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA72C500)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTINSTANCESINRANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xA72C840)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTINSTANCESINRANGE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA72C210)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTINSTANCESINRANGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA72C4F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetWorldIncidentInstancesInRange_TypeDefinitionIndex = 25924;

	class ConfigVarGetWorldIncidentInstancesInRange : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _center; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _distance; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTINSTANCESINRANGE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTINSTANCESINRANGE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTINSTANCESINRANGE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTINSTANCESINRANGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTINSTANCESINRANGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWORLDINCIDENTINSTANCESINRANGE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
