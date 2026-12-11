#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/DataSharing/OperatorType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3INT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA0A6D70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3INT_COMPAREVECTOR3INT_OFFSET UNITYSDK_OFFSET(0xA0A6880)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3INT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0A6720)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3INT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA0A69A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3INT__CTOR_OFFSET UNITYSDK_OFFSET(0xA0A6F10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3INT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA0A6F00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3INT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0A6F20)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCompareVector3Int_TypeDefinitionIndex = 2596;

	class ConfigVarCompareVector3Int : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3Int>* _rhs; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3Int>* _lhs; // 0x28
		::miHoYo::HYG::DataSharing::OperatorType _operatorType; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3INT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3INT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Boolean CompareVector3Int(::UnityEngine::Vector3Int AFCA99D64D1661F2, ::miHoYo::HYG::DataSharing::OperatorType AEF1759C086E7F91, ::UnityEngine::Vector3Int F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3Int, ::miHoYo::HYG::DataSharing::OperatorType, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3INT_COMPAREVECTOR3INT_OFFSET))(AFCA99D64D1661F2, AEF1759C086E7F91, F80D0E884F6BF686);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3INT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3INT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3INT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREVECTOR3INT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
