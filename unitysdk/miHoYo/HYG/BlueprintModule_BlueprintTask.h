#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class SceneBlueprintInstance; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class BlueprintModule_IBpConditionFilter; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_COLLECTENTITIES_OFFSET UNITYSDK_OFFSET(0xC55EB40)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_DESTROY_OFFSET UNITYSDK_OFFSET(0xC55EA40)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_GET_CONDITIONGROUPS_OFFSET UNITYSDK_OFFSET(0xC55DB00)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_GET_CURGROUPINDEX_OFFSET UNITYSDK_OFFSET(0xC55DB20)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_GET_TEMPENTITIES_OFFSET UNITYSDK_OFFSET(0xC55DB10)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_INIT_OFFSET UNITYSDK_OFFSET(0xC55DE50)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_PARSEBASEFILTER_OFFSET UNITYSDK_OFFSET(0xC560740)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_PARSECONDITION_OFFSET UNITYSDK_OFFSET(0xC55FDD0)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_PARSERANKFILTER_OFFSET UNITYSDK_OFFSET(0xC560BB0)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_REFRESHDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC55F5B0)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_UPDATECONDITION_OFFSET UNITYSDK_OFFSET(0xC55E5F0)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK__CTOR_OFFSET UNITYSDK_OFFSET(0xC55DB30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule_BlueprintTask_TypeDefinitionIndex = 13165;

	class BlueprintModule_BlueprintTask : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* _tempEntities; // 0x10
		::miHoYo::HYG::Entities::EntityManager* _entityManager; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _tempAllInPlaneGuidSet; // 0x20
		::HYGProtoTool::ProtoRef_1<::Proto::SceneBlueprintInstance*> _blueprint; // 0x28
		::System::Byte _padding0[0x8];
		::System::Action_1<::System::Boolean>* onConditionChanged; // 0x38
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _tempAbandonSet; // 0x40
		::System::Collections::Generic::List_1<::System::Object*>* _conditionGroups; // 0x48
		::System::Collections::Generic::List_1<::System::UInt64>* _tempGuidList; // 0x50
		::System::Int32 _curGroupIndex; // 0x58
		::System::Boolean _isRequestingFinish; // 0x5C

		::System::Void _ctor(::Proto::SceneBlueprintInstance* BD8880C5DD5BA0AA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintInstance*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK__CTOR_OFFSET))(this, BD8880C5DD5BA0AA);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_conditionGroups()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_GET_CONDITIONGROUPS_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* get_tempEntities()
		{
			return ((::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_GET_TEMPENTITIES_OFFSET))(this);
		}

		::System::Int32 get_curGroupIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_GET_CURGROUPINDEX_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_DESTROY_OFFSET))(this);
		}

		::System::Boolean UpdateCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_UPDATECONDITION_OFFSET))(this);
		}

		::System::Void CollectEntities(::System::Collections::Generic::ICollection_1<::miHoYo::HYG::Entities::Entity>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_COLLECTENTITIES_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void RefreshDescription()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_REFRESHDESCRIPTION_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_INIT_OFFSET))(this);
		}

		static ::System::Void ParseCondition(::System::String* FB8DE5CB89BC8E69, ::System::String* BE1ED5776B06FE5C, ::System::Collections::Generic::List_1<::System::Object*>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_PARSECONDITION_OFFSET))(FB8DE5CB89BC8E69, BE1ED5776B06FE5C, EA4F97DD668BF1E6);
		}

		static ::miHoYo::HYG::BlueprintModule_IBpConditionFilter* ParseBaseFilter(::System::String* A00488A5A60E743A)
		{
			return ((::miHoYo::HYG::BlueprintModule_IBpConditionFilter*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_PARSEBASEFILTER_OFFSET))(A00488A5A60E743A);
		}

		static ::miHoYo::HYG::BlueprintModule_IBpConditionFilter* ParseRankFilter(::System::String* BC62BC5B5F6DC222)
		{
			return ((::miHoYo::HYG::BlueprintModule_IBpConditionFilter*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK_PARSERANKFILTER_OFFSET))(BC62BC5B5F6DC222);
		}
	};
}
