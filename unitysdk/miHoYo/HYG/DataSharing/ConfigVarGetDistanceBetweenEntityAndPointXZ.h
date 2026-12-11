#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENENTITYANDPOINTXZ_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC545050)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENENTITYANDPOINTXZ_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC545200)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENENTITYANDPOINTXZ_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC545340)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENENTITYANDPOINTXZ__CTOR_OFFSET UNITYSDK_OFFSET(0xC5451E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENENTITYANDPOINTXZ___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC545040)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENENTITYANDPOINTXZ___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5451F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDistanceBetweenEntityAndPointXZ_TypeDefinitionIndex = 1441;

	class ConfigVarGetDistanceBetweenEntityAndPointXZ : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _point; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _entityGuid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENENTITYANDPOINTXZ__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENENTITYANDPOINTXZ___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENENTITYANDPOINTXZ___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENENTITYANDPOINTXZ_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENENTITYANDPOINTXZ_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCEBETWEENENTITYANDPOINTXZ_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
