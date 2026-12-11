#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/DataSharing/OperatorType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB3A64F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3_COMPAREVECTOR3_OFFSET UNITYSDK_OFFSET(0xB3A6210)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3A6380)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB3A5F60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xB3A6690)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB3A64E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3A6680)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCompareVector3_TypeDefinitionIndex = 7341;

	class ConfigVarCompareVector3 : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _lhs; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _rhs; // 0x28
		::miHoYo::HYG::DataSharing::OperatorType _operatorType; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		static ::System::Boolean CompareVector3(::UnityEngine::Vector3 AFCA99D64D1661F2, ::miHoYo::HYG::DataSharing::OperatorType AEF1759C086E7F91, ::UnityEngine::Vector3 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::miHoYo::HYG::DataSharing::OperatorType, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3_COMPAREVECTOR3_OFFSET))(AFCA99D64D1661F2, AEF1759C086E7F91, F80D0E884F6BF686);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
