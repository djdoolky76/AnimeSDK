#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Data { class DataSet; }
namespace System::Data { class PropertyCollection; }

#define SYSTEM_DATA_CONSTRAINT_CHECKCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x14774D70)
#define SYSTEM_DATA_CONSTRAINT_CHECKSTATEFORPROPERTY_OFFSET UNITYSDK_OFFSET(0x1477A780)
#define SYSTEM_DATA_CONSTRAINT_GET_CONSTRAINTNAME_OFFSET UNITYSDK_OFFSET(0x1477A690)
#define SYSTEM_DATA_CONSTRAINT_GET_EXTENDEDPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1477A6E0)
#define SYSTEM_DATA_CONSTRAINT_GET_INCOLLECTION_OFFSET UNITYSDK_OFFSET(0x1477A0F0)
#define SYSTEM_DATA_CONSTRAINT_GET_SCHEMANAME_OFFSET UNITYSDK_OFFSET(0x1477A100)
#define SYSTEM_DATA_CONSTRAINT_GET__DATASET_OFFSET UNITYSDK_OFFSET(0x1477A6D0)
#define SYSTEM_DATA_CONSTRAINT_SET_CONSTRAINTNAME_OFFSET UNITYSDK_OFFSET(0x1477A170)
#define SYSTEM_DATA_CONSTRAINT_SET_INCOLLECTION_OFFSET UNITYSDK_OFFSET(0x1477A130)
#define SYSTEM_DATA_CONSTRAINT_SET_SCHEMANAME_OFFSET UNITYSDK_OFFSET(0x1477A6C0)
#define SYSTEM_DATA_CONSTRAINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1477A6A0)
#define SYSTEM_DATA_CONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0x1477A770)

namespace System::Data
{
	inline static constexpr unsigned int Constraint_TypeDefinitionIndex = 54042;

	class Constraint : public ::System::Object
	{
	public:
		::System::Data::DataSet* _dataSet; // 0x10
		::System::String* _schemaName; // 0x18
		::System::Data::PropertyCollection* _extendedProperties; // 0x20
		::System::String* _name; // 0x28
		::System::Boolean _inCollection; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINT__CTOR_OFFSET))(this);
		}

		::System::Boolean get_InCollection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINT_GET_INCOLLECTION_OFFSET))(this);
		}

		::System::String* get_SchemaName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINT_GET_SCHEMANAME_OFFSET))(this);
		}

		::System::Void set_InCollection(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINT_SET_INCOLLECTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConstraintName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINT_SET_CONSTRAINTNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ConstraintName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINT_GET_CONSTRAINTNAME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINT_TOSTRING_OFFSET))(this);
		}

		::System::Void CheckConstraint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINT_CHECKCONSTRAINT_OFFSET))(this);
		}

		::System::Void set_SchemaName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINT_SET_SCHEMANAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Data::DataSet* get__DataSet()
		{
			return ((::System::Data::DataSet*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINT_GET__DATASET_OFFSET))(this);
		}

		::System::Data::PropertyCollection* get_ExtendedProperties()
		{
			return ((::System::Data::PropertyCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINT_GET_EXTENDEDPROPERTIES_OFFSET))(this);
		}

		::System::Void CheckStateForProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINT_CHECKSTATEFORPROPERTY_OFFSET))(this);
		}
	};
}
