#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/DataSharing/OperatorType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDISTANCEBETWEENENTITYANDPOINT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD01C890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDISTANCEBETWEENENTITYANDPOINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD01CB00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDISTANCEBETWEENENTITYANDPOINT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD01C3B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDISTANCEBETWEENENTITYANDPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xD01CAE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDISTANCEBETWEENENTITYANDPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD01C880)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDISTANCEBETWEENENTITYANDPOINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD01CAF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckDistanceBetweenEntityAndPoint_TypeDefinitionIndex = 1736;

	class ConfigVarCheckDistanceBetweenEntityAndPoint : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _targetPoint; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _compareToDistance; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _callerGuid; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _onlyXZ; // 0x38
		::miHoYo::HYG::DataSharing::OperatorType __operatorType; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDISTANCEBETWEENENTITYANDPOINT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDISTANCEBETWEENENTITYANDPOINT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDISTANCEBETWEENENTITYANDPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDISTANCEBETWEENENTITYANDPOINT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDISTANCEBETWEENENTITYANDPOINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDISTANCEBETWEENENTITYANDPOINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
