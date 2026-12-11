#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/PhyEntityFilter.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETFIXEDQUERYPOINT_OFFSET UNITYSDK_OFFSET(0x99BBE10)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETQUERYCENTERPOINT_OFFSET UNITYSDK_OFFSET(0x99BC260)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETQUERYDISTOCENTER_OFFSET UNITYSDK_OFFSET(0x99BC6D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETQUERYDISTOOWNER_OFFSET UNITYSDK_OFFSET(0x99BC4B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETQUERYPOINTANGLE_OFFSET UNITYSDK_OFFSET(0x99BC040)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETQUERYPOINT_OFFSET UNITYSDK_OFFSET(0x99BBAD0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETQUERYTARGET_OFFSET UNITYSDK_OFFSET(0x99BB7C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETSEATSTANDBYPOSITIONARRAY_OFFSET UNITYSDK_OFFSET(0x99BCBB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETTUTORIALQUERYRANGE_OFFSET UNITYSDK_OFFSET(0x99BCCE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_ISQUERYPOINTINHIGHCOSTAREA_OFFSET UNITYSDK_OFFSET(0x99BC8F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_QUERYENTITIESCASTBOXNONALLOC_OFFSET UNITYSDK_OFFSET(0x99BD110)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_QUERYENTITIESCASTCAPSULENONALLOC_OFFSET UNITYSDK_OFFSET(0x99BD9E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_QUERYENTITIESCASTSECTORNONALLOC_OFFSET UNITYSDK_OFFSET(0x99BD560)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_QUERYENTITIESOVERLAPSPHERENONALLOC_OFFSET UNITYSDK_OFFSET(0x99BCDB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_SECTORCONTAINSPOINT_OFFSET UNITYSDK_OFFSET(0x99BB660)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Query_TypeDefinitionIndex = 22158;

	class GameplayUtilities_Query : public ::System::Object
	{
	public:
		static ::System::Boolean SectorContainsPoint(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 F73FAE8127CAD413, ::System::Single AD4685B9D31C01D3, ::System::Single F94EBBF50F4E7D67, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_SECTORCONTAINSPOINT_OFFSET))(FDA3051A4860F5DD, F73FAE8127CAD413, AD4685B9D31C01D3, F94EBBF50F4E7D67, F9EF1CDB5AE4F0DF);
		}

		static ::System::UInt64 GetQueryTarget(::miHoYo::HYG::DataSharing::ConfigVarContext* B3A520062982CAA4)
		{
			return ((::System::UInt64(*)(::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETQUERYTARGET_OFFSET))(B3A520062982CAA4);
		}

		static ::UnityEngine::Vector3 GetQueryPoint(::miHoYo::HYG::DataSharing::ConfigVarContext* B3A520062982CAA4)
		{
			return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETQUERYPOINT_OFFSET))(B3A520062982CAA4);
		}

		static ::UnityEngine::Vector3 GetFixedQueryPoint(::miHoYo::HYG::DataSharing::ConfigVarContext* B3A520062982CAA4)
		{
			return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETFIXEDQUERYPOINT_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Single GetQueryPointAngle(::miHoYo::HYG::DataSharing::ConfigVarContext* B3A520062982CAA4)
		{
			return ((::System::Single(*)(::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETQUERYPOINTANGLE_OFFSET))(B3A520062982CAA4);
		}

		static ::UnityEngine::Vector3 GetQueryCenterPoint(::miHoYo::HYG::DataSharing::ConfigVarContext* B3A520062982CAA4)
		{
			return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETQUERYCENTERPOINT_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Single GetQueryDisToOwner(::miHoYo::HYG::DataSharing::ConfigVarContext* B3A520062982CAA4)
		{
			return ((::System::Single(*)(::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETQUERYDISTOOWNER_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Single GetQueryDisToCenter(::miHoYo::HYG::DataSharing::ConfigVarContext* B3A520062982CAA4)
		{
			return ((::System::Single(*)(::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETQUERYDISTOCENTER_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean IsQueryPointInHighCostArea(::miHoYo::HYG::DataSharing::ConfigVarContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_ISQUERYPOINTINHIGHCOSTAREA_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Void GetSeatStandByPositionArray(::System::Collections::Generic::IList_1<::UnityEngine::Vector3>* A5C7DFB4D35A5685, ::System::UInt64 F98E17B68E33096C, ::System::UInt64 E8EA86421B70F66C)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::UnityEngine::Vector3>*, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETSEATSTANDBYPOSITIONARRAY_OFFSET))(A5C7DFB4D35A5685, F98E17B68E33096C, E8EA86421B70F66C);
		}

		static ::System::Single GetTutorialQueryRange()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_GETTUTORIALQUERYRANGE_OFFSET))();
		}

		static ::System::Void QueryEntitiesOverlapSphereNonAlloc(::System::Collections::Generic::IList_1<::System::UInt64>* E6395394DED77850, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::miHoYo::HYG::PhyEntityFilter A9381041F1373AA2)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt64>*, ::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::PhyEntityFilter))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_QUERYENTITIESOVERLAPSPHERENONALLOC_OFFSET))(E6395394DED77850, FDA3051A4860F5DD, AD4685B9D31C01D3, A9381041F1373AA2);
		}

		static ::System::Void QueryEntitiesCastBoxNonAlloc(::System::Collections::Generic::IList_1<::System::UInt64>* E6395394DED77850, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Single F4166908BE084656, ::miHoYo::HYG::PhyEntityFilter A9381041F1373AA2)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt64>*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::miHoYo::HYG::PhyEntityFilter))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_QUERYENTITIESCASTBOXNONALLOC_OFFSET))(E6395394DED77850, FDA3051A4860F5DD, A12E581E1D05AAB4, EB43923D60F530A4, F9F302CC8D487C44, F4166908BE084656, A9381041F1373AA2);
		}

		static ::System::Void QueryEntitiesCastSectorNonAlloc(::System::Collections::Generic::IList_1<::System::UInt64>* E6395394DED77850, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::System::Single BBF79B59AC6042E1, ::System::Single FD358CE667466C93, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Single F4166908BE084656, ::miHoYo::HYG::PhyEntityFilter B50370AB3A13E361)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt64>*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::miHoYo::HYG::PhyEntityFilter))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_QUERYENTITIESCASTSECTORNONALLOC_OFFSET))(E6395394DED77850, FDA3051A4860F5DD, AD4685B9D31C01D3, BBF79B59AC6042E1, FD358CE667466C93, EB43923D60F530A4, F9F302CC8D487C44, F4166908BE084656, B50370AB3A13E361);
		}

		static ::System::Void QueryEntitiesCastCapsuleNonAlloc(::System::Collections::Generic::IList_1<::System::UInt64>* E6395394DED77850, ::UnityEngine::Vector3 BD9A056EB1558CB0, ::UnityEngine::Vector3 E4D70AB4AC3E401A, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::miHoYo::HYG::PhyEntityFilter B50370AB3A13E361)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt64>*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::PhyEntityFilter))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QUERY_QUERYENTITIESCASTCAPSULENONALLOC_OFFSET))(E6395394DED77850, BD9A056EB1558CB0, E4D70AB4AC3E401A, AD4685B9D31C01D3, EB43923D60F530A4, F4166908BE084656, B50370AB3A13E361);
		}
	};
}
