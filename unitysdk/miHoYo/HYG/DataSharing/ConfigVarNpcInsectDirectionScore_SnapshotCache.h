#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarNpcInsectDirectionScore_DirectionSnapshot.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Runtime::CompilerServices { template <typename T1, typename T2> class ConditionalWeakTable_2; }
namespace miHoYo::HYG { template <typename T> class QueryContext_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCINSECTDIRECTIONSCORE_SNAPSHOTCACHE_GET_OFFSET UNITYSDK_OFFSET(0xB477EF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCINSECTDIRECTIONSCORE_SNAPSHOTCACHE__CTOR_OFFSET UNITYSDK_OFFSET(0xB476E50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarNpcInsectDirectionScore_SnapshotCache_TypeDefinitionIndex = 7491;

	class ConfigVarNpcInsectDirectionScore_SnapshotCache : public ::System::Object
	{
	public:
		::System::Runtime::CompilerServices::ConditionalWeakTable_2<::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*, ::System::Object*>* _entries; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCINSECTDIRECTIONSCORE_SNAPSHOTCACHE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::ConfigVarNpcInsectDirectionScore_DirectionSnapshot Get(::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>* B8F6AA2B7F58BE14, ::System::Single AD4685B9D31C01D3, ::System::Func_3<::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*, ::System::Single, ::System::Object*>* FBD33E5D6AA0194C)
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarNpcInsectDirectionScore_DirectionSnapshot(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*, ::System::Single, ::System::Func_3<::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*, ::System::Single, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCINSECTDIRECTIONSCORE_SNAPSHOTCACHE_GET_OFFSET))(this, B8F6AA2B7F58BE14, AD4685B9D31C01D3, FBD33E5D6AA0194C);
		}
	};
}
