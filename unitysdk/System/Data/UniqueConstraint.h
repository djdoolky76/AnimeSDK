#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/Constraint.h"
#include "unitysdk/System/Data/DataKey.h"
#include "unitysdk/System/Data/DataRowAction.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Data { class ConstraintCollection; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataSet; }
namespace System::Data { class DataTable; }
namespace System::Data { class Index; }

#define SYSTEM_DATA_UNIQUECONSTRAINT_CANBEREMOVEDFROMCOLLECTION_OFFSET UNITYSDK_OFFSET(0x146F09A0)
#define SYSTEM_DATA_UNIQUECONSTRAINT_CANENABLECONSTRAINT_OFFSET UNITYSDK_OFFSET(0x146F08A0)
#define SYSTEM_DATA_UNIQUECONSTRAINT_CHECKCANADDTOCOLLECTION_OFFSET UNITYSDK_OFFSET(0x146EE700)
#define SYSTEM_DATA_UNIQUECONSTRAINT_CHECKCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x146EE780)
#define SYSTEM_DATA_UNIQUECONSTRAINT_CHECKSTATE_OFFSET UNITYSDK_OFFSET(0x146EFE30)
#define SYSTEM_DATA_UNIQUECONSTRAINT_CLONE_1_OFFSET UNITYSDK_OFFSET(0x146EF640)
#define SYSTEM_DATA_UNIQUECONSTRAINT_CLONE_2_OFFSET UNITYSDK_OFFSET(0x146EFD00)
#define SYSTEM_DATA_UNIQUECONSTRAINT_CLONE_OFFSET UNITYSDK_OFFSET(0x146EEA60)
#define SYSTEM_DATA_UNIQUECONSTRAINT_CONSTRAINTINDEXCLEAR_OFFSET UNITYSDK_OFFSET(0x146EFE90)
#define SYSTEM_DATA_UNIQUECONSTRAINT_CONSTRAINTINDEXINITIALIZE_OFFSET UNITYSDK_OFFSET(0x146F0850)
#define SYSTEM_DATA_UNIQUECONSTRAINT_CONTAINSCOLUMN_OFFSET UNITYSDK_OFFSET(0x146EE720)
#define SYSTEM_DATA_UNIQUECONSTRAINT_CREATE_OFFSET UNITYSDK_OFFSET(0x146EFD40)
#define SYSTEM_DATA_UNIQUECONSTRAINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x146F0930)
#define SYSTEM_DATA_UNIQUECONSTRAINT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x146F0920)
#define SYSTEM_DATA_UNIQUECONSTRAINT_GET_COLUMNNAMES_OFFSET UNITYSDK_OFFSET(0x146F0B70)
#define SYSTEM_DATA_UNIQUECONSTRAINT_GET_COLUMNSREFERENCE_OFFSET UNITYSDK_OFFSET(0x146EE900)
#define SYSTEM_DATA_UNIQUECONSTRAINT_GET_COLUMNS_OFFSET UNITYSDK_OFFSET(0x146F0820)
#define SYSTEM_DATA_UNIQUECONSTRAINT_GET_CONSTRAINTINDEX_OFFSET UNITYSDK_OFFSET(0x146EE710)
#define SYSTEM_DATA_UNIQUECONSTRAINT_GET_ISPRIMARYKEY_OFFSET UNITYSDK_OFFSET(0x146EFF40)
#define SYSTEM_DATA_UNIQUECONSTRAINT_GET_KEY_OFFSET UNITYSDK_OFFSET(0x146EFF30)
#define SYSTEM_DATA_UNIQUECONSTRAINT_GET_TABLE_OFFSET UNITYSDK_OFFSET(0x146EFE40)
#define SYSTEM_DATA_UNIQUECONSTRAINT_ISCONSTRAINTVIOLATED_OFFSET UNITYSDK_OFFSET(0x146F0060)
#define SYSTEM_DATA_UNIQUECONSTRAINT_NONVIRTUALCHECKSTATE_OFFSET UNITYSDK_OFFSET(0x146EFE20)
#define SYSTEM_DATA_UNIQUECONSTRAINT_SET_INCOLLECTION_OFFSET UNITYSDK_OFFSET(0x146EFEC0)
#define SYSTEM_DATA_UNIQUECONSTRAINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x146EFF90)
#define SYSTEM_DATA_UNIQUECONSTRAINT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x146F0040)
#define SYSTEM_DATA_UNIQUECONSTRAINT__CTOR_3_OFFSET UNITYSDK_OFFSET(0x146F0830)
#define SYSTEM_DATA_UNIQUECONSTRAINT__CTOR_4_OFFSET UNITYSDK_OFFSET(0x146EF620)
#define SYSTEM_DATA_UNIQUECONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0x146EFD20)

namespace System::Data
{
	inline static constexpr unsigned int UniqueConstraint_TypeDefinitionIndex = 53968;

	class UniqueConstraint : public ::System::Data::Constraint
	{
	public:
		::Il2CppArray<::System::String*>* _columnNames; // 0x38
		::System::Data::Index* _constraintIndex; // 0x40
		::System::String* _constraintName; // 0x48
		::System::Data::DataKey _key; // 0x50
		::System::Boolean _bPrimaryKey; // 0x58

		::System::Void _ctor(::Il2CppArray<::System::Data::DataColumn*>* B5C46C0D96B38A6D)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Data::DataColumn*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT__CTOR_OFFSET))(this, B5C46C0D96B38A6D);
		}

		::System::Void _ctor_1(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT__CTOR_1_OFFSET))(this, BADA50C22872E992);
		}

		::System::Void _ctor_2(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Data::DataColumn*>* B5C46C0D96B38A6D, ::System::Boolean FB0A73090B8EA897)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Data::DataColumn*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT__CTOR_2_OFFSET))(this, E72BDBB74FF9E4A2, B5C46C0D96B38A6D, FB0A73090B8EA897);
		}

		::System::Void _ctor_3(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::String*>* F6BB427D7FAF920C, ::System::Boolean FB0A73090B8EA897)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT__CTOR_3_OFFSET))(this, E72BDBB74FF9E4A2, F6BB427D7FAF920C, FB0A73090B8EA897);
		}

		::System::Void _ctor_4(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Data::DataColumn*>* B5C46C0D96B38A6D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Data::DataColumn*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT__CTOR_4_OFFSET))(this, E72BDBB74FF9E4A2, B5C46C0D96B38A6D);
		}

		::System::Void CheckCanAddToCollection(::System::Data::ConstraintCollection* A1C53C2CCAB5A669)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::ConstraintCollection*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_CHECKCANADDTOCOLLECTION_OFFSET))(this, A1C53C2CCAB5A669);
		}

		::System::Data::Index* get_ConstraintIndex()
		{
			return ((::System::Data::Index*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_GET_CONSTRAINTINDEX_OFFSET))(this);
		}

		::System::Boolean ContainsColumn(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_CONTAINSCOLUMN_OFFSET))(this, BADA50C22872E992);
		}

		::System::Void CheckConstraint(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataRowAction B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataRowAction))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_CHECKCONSTRAINT_OFFSET))(this, AE9AFA4C0B73C141, B68FE63E3C4511BA);
		}

		::System::Data::Constraint* Clone(::System::Data::DataSet* A5EC181AC2EC5E6E, ::System::Boolean F2D67520B62C5003)
		{
			return ((::System::Data::Constraint*(*)(::PVOID, ::System::Data::DataSet*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_CLONE_OFFSET))(this, A5EC181AC2EC5E6E, F2D67520B62C5003);
		}

		::System::Data::UniqueConstraint* Clone_1(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Data::UniqueConstraint*(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_CLONE_1_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Data::Constraint* Clone_2(::System::Data::DataSet* A5EC181AC2EC5E6E)
		{
			return ((::System::Data::Constraint*(*)(::PVOID, ::System::Data::DataSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_CLONE_2_OFFSET))(this, A5EC181AC2EC5E6E);
		}

		::System::Void Create(::System::String* E4214ACBD4D4CC2A, ::Il2CppArray<::System::Data::DataColumn*>* B5C46C0D96B38A6D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Data::DataColumn*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_CREATE_OFFSET))(this, E4214ACBD4D4CC2A, B5C46C0D96B38A6D);
		}

		::Il2CppArray<::System::Data::DataColumn*>* get_ColumnsReference()
		{
			return ((::Il2CppArray<::System::Data::DataColumn*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_GET_COLUMNSREFERENCE_OFFSET))(this);
		}

		::System::Void CheckState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_CHECKSTATE_OFFSET))(this);
		}

		::System::Data::DataTable* get_Table()
		{
			return ((::System::Data::DataTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_GET_TABLE_OFFSET))(this);
		}

		::System::Void ConstraintIndexClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_CONSTRAINTINDEXCLEAR_OFFSET))(this);
		}

		::System::Void set_InCollection(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_SET_INCOLLECTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Data::DataKey get_Key()
		{
			return ((::System::Data::DataKey(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_GET_KEY_OFFSET))(this);
		}

		::System::Boolean get_IsPrimaryKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_GET_ISPRIMARYKEY_OFFSET))(this);
		}

		::System::Boolean IsConstraintViolated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_ISCONSTRAINTVIOLATED_OFFSET))(this);
		}

		::Il2CppArray<::System::Data::DataColumn*>* get_Columns()
		{
			return ((::Il2CppArray<::System::Data::DataColumn*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_GET_COLUMNS_OFFSET))(this);
		}

		::System::Void ConstraintIndexInitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_CONSTRAINTINDEXINITIALIZE_OFFSET))(this);
		}

		::System::Boolean CanEnableConstraint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_CANENABLECONSTRAINT_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_GETHASHCODE_OFFSET))(this);
		}

		::System::Void NonVirtualCheckState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_NONVIRTUALCHECKSTATE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* F9479BE663FAC41B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_EQUALS_OFFSET))(this, F9479BE663FAC41B);
		}

		::System::Boolean CanBeRemovedFromCollection(::System::Data::ConstraintCollection* A1C53C2CCAB5A669, ::System::Boolean BEBD513C87950934)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::ConstraintCollection*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_CANBEREMOVEDFROMCOLLECTION_OFFSET))(this, A1C53C2CCAB5A669, BEBD513C87950934);
		}

		::Il2CppArray<::System::String*>* get_ColumnNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNIQUECONSTRAINT_GET_COLUMNNAMES_OFFSET))(this);
		}
	};
}
