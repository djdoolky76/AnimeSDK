#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::AI { class NavMeshPath; }
namespace miHoYo::HYG { template <typename T> class QueryConfigVarContext_1; }
namespace miHoYo::HYG { template <typename T> class QueryContext_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_POINTQUERYCONFIG_CHECKCANNAV_OFFSET UNITYSDK_OFFSET(0xA0103A0)
#define MIHOYO_HYG_POINTQUERYCONFIG_CHECK_OFFSET UNITYSDK_OFFSET(0xA00F7E0)
#define MIHOYO_HYG_POINTQUERYCONFIG_FILTERASYNC_OFFSET UNITYSDK_OFFSET(0xA00F620)
#define MIHOYO_HYG_POINTQUERYCONFIG_FILTER_OFFSET UNITYSDK_OFFSET(0xA010BE0)
#define MIHOYO_HYG_POINTQUERYCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA010220)
#define MIHOYO_HYG_POINTQUERYCONFIG_INITQUERY_OFFSET UNITYSDK_OFFSET(0xA010A30)
#define MIHOYO_HYG_POINTQUERYCONFIG_ONSINGLERESULTSELECTED_OFFSET UNITYSDK_OFFSET(0xA00FFB0)
#define MIHOYO_HYG_POINTQUERYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA0107F0)
#define MIHOYO_HYG_POINTQUERYCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0107E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PointQueryConfig_TypeDefinitionIndex = 23685;

	class PointQueryConfig
	{
	public:
		// static const ::System::Single HighCostAreaScore; // 0x0
		// static const ::System::Single NormalAreaScore; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* checkCanNav; // 0xA8
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* ignoreGadget; // 0xB0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* notInHighCostArea; // 0xB8
		::System::Collections::Generic::List_1<::System::UInt64>* _reuseGuids; // 0xC0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* canStand; // 0xC8
		::UnityEngine::AI::NavMeshPath* _navMeshPath; // 0xD0
		::System::Boolean canUseCross; // 0xD8
		::System::Boolean canUseFlyTool; // 0xD9

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERYCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean FilterAsync(::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERYCONFIG_FILTERASYNC_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void OnSingleResultSelected(::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>* B3A520062982CAA4, ::UnityEngine::Vector3 F60224A0BF10C6B4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERYCONFIG_ONSINGLERESULTSELECTED_OFFSET))(this, B3A520062982CAA4, F60224A0BF10C6B4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERYCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean Check(::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>* B3A520062982CAA4, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERYCONFIG_CHECK_OFFSET))(this, B3A520062982CAA4, A9C7618D29BF4DC0);
		}

		::System::Boolean CheckCanNav(::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>* B3A520062982CAA4, ::miHoYo::HYG::QueryConfigVarContext_1<::UnityEngine::Vector3>* F11727E4D011FCD7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*, ::miHoYo::HYG::QueryConfigVarContext_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERYCONFIG_CHECKCANNAV_OFFSET))(this, B3A520062982CAA4, F11727E4D011FCD7);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERYCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void InitQuery(::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERYCONFIG_INITQUERY_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void Filter(::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERYCONFIG_FILTER_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
