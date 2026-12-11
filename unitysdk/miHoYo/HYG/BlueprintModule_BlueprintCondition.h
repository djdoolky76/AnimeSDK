#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_CHECK_OFFSET UNITYSDK_OFFSET(0xC55CDF0)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_FILTRATEENTITIES_OFFSET UNITYSDK_OFFSET(0xC55CB30)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_GET_CURVALUE_OFFSET UNITYSDK_OFFSET(0xC55CAF0)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC55CAB0)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_GET_FILTERS_OFFSET UNITYSDK_OFFSET(0xC55CA90)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xC55CB10)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_GET_TARGETVALUE_OFFSET UNITYSDK_OFFSET(0xC55CAD0)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_PREPAREFILTERS_OFFSET UNITYSDK_OFFSET(0xC55D090)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_REFRESHDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC55D280)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_SET_CURVALUE_OFFSET UNITYSDK_OFFSET(0xC55CB00)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC55CAC0)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_SET_FILTERS_OFFSET UNITYSDK_OFFSET(0xC55CAA0)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_SET_TARGETVALUE_OFFSET UNITYSDK_OFFSET(0xC55CAE0)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC55D330)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_UPDATEVALUE_OFFSET UNITYSDK_OFFSET(0xC55CD10)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xC55CB20)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC55D5F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule_BlueprintCondition_TypeDefinitionIndex = 13162;

	class BlueprintModule_BlueprintCondition : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _Filters_k__BackingField; // 0x10
		::System::String* _Description_k__BackingField; // 0x18
		::System::Int32 _TargetValue_k__BackingField; // 0x20
		::System::Int32 _CurValue_k__BackingField; // 0x24

		::System::Void _ctor(::System::Collections::Generic::List_1<::System::Object*>* E249043CBE440208, ::System::String* BE1ED5776B06FE5C, ::System::Int32 A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION__CTOR_OFFSET))(this, E249043CBE440208, BE1ED5776B06FE5C, A729875DF9D84702);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_Filters()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_GET_FILTERS_OFFSET))(this);
		}

		::System::Void set_Filters(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_SET_FILTERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Description()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_Description(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_SET_DESCRIPTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_TargetValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_GET_TARGETVALUE_OFFSET))(this);
		}

		::System::Void set_TargetValue(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_SET_TARGETVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_CurValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_GET_CURVALUE_OFFSET))(this);
		}

		::System::Void set_CurValue(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_SET_CURVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_GET_ISFINISH_OFFSET))(this);
		}

		::System::Void FiltrateEntities(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_FILTRATEENTITIES_OFFSET))(this, E0243EE8D003509F);
		}

		::System::Boolean UpdateValue(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_UPDATEVALUE_OFFSET))(this, E0243EE8D003509F);
		}

		::System::Boolean Check(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper FFE095B3D55C80EF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_CHECK_OFFSET))(this, FFE095B3D55C80EF);
		}

		::System::Void PrepareFilters(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_PREPAREFILTERS_OFFSET))(this, E0243EE8D003509F);
		}

		::System::Void RefreshDescription(::System::String* BE1ED5776B06FE5C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_REFRESHDESCRIPTION_OFFSET))(this, BE1ED5776B06FE5C);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTCONDITION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
