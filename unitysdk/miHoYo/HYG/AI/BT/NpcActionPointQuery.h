#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECE19F97AE76B066.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace miHoYo::HYG { class PointQueryConfig; }
namespace miHoYo::HYG { class QueryContext; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }
namespace miHoYo::HYG::DataSharing { class BlackboardSelectKeyParameterSetting; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_CANCEL_OFFSET UNITYSDK_OFFSET(0x9E5C3F0)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x9E5C720)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_GET_COMPLETED_OFFSET UNITYSDK_OFFSET(0x9E5CB20)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_GET_POINT_OFFSET UNITYSDK_OFFSET(0x9E5C8A0)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_GET_PROCESSING_OFFSET UNITYSDK_OFFSET(0x9E5DD80)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_GET_SUCCEEDED_OFFSET UNITYSDK_OFFSET(0x9E5C3E0)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_ISCOMPATIBLEVALUE_OFFSET UNITYSDK_OFFSET(0x9E5C4C0)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_SET_COMPLETED_OFFSET UNITYSDK_OFFSET(0x9E5DEE0)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_SET_POINT_OFFSET UNITYSDK_OFFSET(0x9E5C8C0)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_SET_SUCCEEDED_OFFSET UNITYSDK_OFFSET(0x9E5CB10)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_TRYCREATEPARAMETERSCORE_OFFSET UNITYSDK_OFFSET(0x9E5CE70)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_TRYCREATEPARAMETERS_OFFSET UNITYSDK_OFFSET(0x9E5DB60)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_TRYFINDPARAMETER_OFFSET UNITYSDK_OFFSET(0x9E5D830)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_TRYGETDECLAREDPARAMETER_OFFSET UNITYSDK_OFFSET(0x9E5C8D0)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_TRYGETPARAMETERDATATYPE_OFFSET UNITYSDK_OFFSET(0x9E5CB30)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_TRYSTART_OFFSET UNITYSDK_OFFSET(0x9E5DEF0)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_USESSCOREDPOINTSELECTION_OFFSET UNITYSDK_OFFSET(0x9E5DDB0)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY__CTOR_OFFSET UNITYSDK_OFFSET(0x9E5C890)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int NpcActionPointQuery_TypeDefinitionIndex = 23192;

	class NpcActionPointQuery : public ::System::Object
	{
	public:
		::ECE19F97AE76B066 _handle; // 0x10
		::System::Int64 _generation; // 0x20
		::System::Boolean _active; // 0x28
		::System::Boolean _Succeeded_k__BackingField; // 0x29
		::System::Boolean _Completed_k__BackingField; // 0x2A
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 _Point_k__BackingField; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY__CTOR_OFFSET))(this);
		}

		::System::Boolean get_Succeeded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_GET_SUCCEEDED_OFFSET))(this);
		}

		::System::Void Cancel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_CANCEL_OFFSET))(this);
		}

		static ::System::Boolean IsCompatibleValue(::miHoYo::HYG::DataSharing::UnionDataType AF1CE5BA2FF7C1A3, ::miHoYo::HYG::DataSharing::IConfigVar* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::UnionDataType, ::miHoYo::HYG::DataSharing::IConfigVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_ISCOMPATIBLEVALUE_OFFSET))(AF1CE5BA2FF7C1A3, E195662459BB85EA);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_DISPOSE_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Point()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_GET_POINT_OFFSET))(this);
		}

		::System::Void set_Point(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_SET_POINT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean TryGetDeclaredParameter(::miHoYo::HYG::PointQueryConfig* F060E33C3417F783, ::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::DataSharing::BlackboardSelectKeyParameterSetting*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::PointQueryConfig*, ::System::String*, ::miHoYo::HYG::DataSharing::BlackboardSelectKeyParameterSetting*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_TRYGETDECLAREDPARAMETER_OFFSET))(F060E33C3417F783, E72BDBB74FF9E4A2, EA4F97DD668BF1E6);
		}

		::System::Void set_Succeeded(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_SET_SUCCEEDED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_Completed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_GET_COMPLETED_OFFSET))(this);
		}

		static ::System::Boolean TryGetParameterDataType(::miHoYo::HYG::PointQueryConfig* F060E33C3417F783, ::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::DataSharing::UnionDataType& F001312809ED3B48, ::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::PointQueryConfig*, ::System::String*, ::miHoYo::HYG::DataSharing::UnionDataType&, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_TRYGETPARAMETERDATATYPE_OFFSET))(F060E33C3417F783, E72BDBB74FF9E4A2, F001312809ED3B48, BF2D9C596B514F72);
		}

		static ::System::Boolean TryCreateParametersCore(::miHoYo::HYG::PointQueryConfig* F060E33C3417F783, ::miHoYo::HYG::DataSharing::BbVarParams* AF75482D4F0134B5, ::System::UInt64 BCFA5FF307C9B842, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::DataSharing::BbVarParams*& EA4F97DD668BF1E6, ::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::PointQueryConfig*, ::miHoYo::HYG::DataSharing::BbVarParams*, ::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::DataSharing::BbVarParams*&, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_TRYCREATEPARAMETERSCORE_OFFSET))(F060E33C3417F783, AF75482D4F0134B5, BCFA5FF307C9B842, AF861BD530DB4C30, EA4F97DD668BF1E6, BF2D9C596B514F72);
		}

		static ::System::Boolean TryCreateParameters(::miHoYo::HYG::PointQueryConfig* F060E33C3417F783, ::miHoYo::HYG::DataSharing::BbVarParams* AF75482D4F0134B5, ::System::UInt64 BCFA5FF307C9B842, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::DataSharing::BbVarParams*& EA4F97DD668BF1E6, ::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::PointQueryConfig*, ::miHoYo::HYG::DataSharing::BbVarParams*, ::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::DataSharing::BbVarParams*&, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_TRYCREATEPARAMETERS_OFFSET))(F060E33C3417F783, AF75482D4F0134B5, BCFA5FF307C9B842, AF861BD530DB4C30, EA4F97DD668BF1E6, BF2D9C596B514F72);
		}

		::System::Boolean get_Processing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_GET_PROCESSING_OFFSET))(this);
		}

		static ::System::Boolean UsesScoredPointSelection(::miHoYo::HYG::QueryContext* EFF8DE3240CAF48C, ::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::QueryContext*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_USESSCOREDPOINTSELECTION_OFFSET))(EFF8DE3240CAF48C, BF2D9C596B514F72);
		}

		static ::System::Boolean TryFindParameter(::miHoYo::HYG::PointQueryConfig* F060E33C3417F783, ::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::DataSharing::UnionDataType F001312809ED3B48, ::miHoYo::HYG::DataSharing::BlackboardSelectKey& EA4F97DD668BF1E6, ::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::PointQueryConfig*, ::System::String*, ::miHoYo::HYG::DataSharing::UnionDataType, ::miHoYo::HYG::DataSharing::BlackboardSelectKey&, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_TRYFINDPARAMETER_OFFSET))(F060E33C3417F783, E72BDBB74FF9E4A2, F001312809ED3B48, EA4F97DD668BF1E6, BF2D9C596B514F72);
		}

		::System::Void set_Completed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_SET_COMPLETED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryStart(::miHoYo::HYG::PointQueryConfig* F060E33C3417F783, ::miHoYo::HYG::Entities::Entity B6760022F642D2F6, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::DataSharing::BbVarParams* AF75482D4F0134B5, ::miHoYo::HYG::DataSharing::ConfigVarContext* A650A46A0FDF5836, ::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PointQueryConfig*, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::DataSharing::BbVarParams*, ::miHoYo::HYG::DataSharing::ConfigVarContext*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY_TRYSTART_OFFSET))(this, F060E33C3417F783, B6760022F642D2F6, AF861BD530DB4C30, AF75482D4F0134B5, A650A46A0FDF5836, BF2D9C596B514F72);
		}
	};
}
