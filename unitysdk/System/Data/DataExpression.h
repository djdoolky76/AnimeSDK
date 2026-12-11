#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/Common/StorageType.h"
#include "unitysdk/System/Data/DataRowVersion.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataTable; }
namespace System::Data { class ExpressionNode; }

#define SYSTEM_DATA_DATAEXPRESSION_BIND_OFFSET UNITYSDK_OFFSET(0x146782A0)
#define SYSTEM_DATA_DATAEXPRESSION_DEPENDSON_OFFSET UNITYSDK_OFFSET(0x14678240)
#define SYSTEM_DATA_DATAEXPRESSION_EVALUATE_1_OFFSET UNITYSDK_OFFSET(0x14677C50)
#define SYSTEM_DATA_DATAEXPRESSION_EVALUATE_OFFSET UNITYSDK_OFFSET(0x14677C40)
#define SYSTEM_DATA_DATAEXPRESSION_GETDEPENDENCY_OFFSET UNITYSDK_OFFSET(0x14678510)
#define SYSTEM_DATA_DATAEXPRESSION_GET_EXPRESSION_OFFSET UNITYSDK_OFFSET(0x14678220)
#define SYSTEM_DATA_DATAEXPRESSION_GET_HASVALUE_OFFSET UNITYSDK_OFFSET(0x14679AE0)
#define SYSTEM_DATA_DATAEXPRESSION_HASLOCALAGGREGATE_OFFSET UNITYSDK_OFFSET(0x14678260)
#define SYSTEM_DATA_DATAEXPRESSION_HASREMOTEAGGREGATE_OFFSET UNITYSDK_OFFSET(0x14674E70)
#define SYSTEM_DATA_DATAEXPRESSION_INVOKE_OFFSET UNITYSDK_OFFSET(0x14677EB0)
#define SYSTEM_DATA_DATAEXPRESSION_ISTABLEAGGREGATE_OFFSET UNITYSDK_OFFSET(0x14678280)
#define SYSTEM_DATA_DATAEXPRESSION_ISUNKNOWN_OFFSET UNITYSDK_OFFSET(0x146783E0)
#define SYSTEM_DATA_DATAEXPRESSION_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x14677FE0)
#define SYSTEM_DATA_DATAEXPRESSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x146799D0)
#define SYSTEM_DATA_DATAEXPRESSION__CTOR_OFFSET UNITYSDK_OFFSET(0x14678520)

namespace System::Data
{
	inline static constexpr unsigned int DataExpression_TypeDefinitionIndex = 53885;

	class DataExpression : public ::System::Object
	{
	public:
		::System::Data::DataTable* _table; // 0x10
		::System::String* _originalExpression; // 0x18
		::Il2CppArray<::System::Data::DataColumn*>* _dependency; // 0x20
		::System::Type* _dataType; // 0x28
		::System::Data::ExpressionNode* _expr; // 0x30
		::System::Boolean _bound; // 0x38
		::System::Boolean _parsed; // 0x39
		::System::Byte _padding0[0x2];
		::System::Data::Common::StorageType _storageType; // 0x3C

		::System::Void _ctor(::System::Data::DataTable* BD91A5D348640D30, ::System::String* ACC30D01C2E65AB4, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAEXPRESSION__CTOR_OFFSET))(this, BD91A5D348640D30, ACC30D01C2E65AB4, F001312809ED3B48);
		}

		::System::Void _ctor_1(::System::Data::DataTable* BD91A5D348640D30, ::System::String* ACC30D01C2E65AB4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAEXPRESSION__CTOR_1_OFFSET))(this, BD91A5D348640D30, ACC30D01C2E65AB4);
		}

		::System::Object* Evaluate()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAEXPRESSION_EVALUATE_OFFSET))(this);
		}

		::System::Boolean Invoke(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataRowVersion BA5D5CDA73A672EC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataRowVersion))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAEXPRESSION_INVOKE_OFFSET))(this, AE9AFA4C0B73C141, BA5D5CDA73A672EC);
		}

		::System::Boolean DependsOn(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAEXPRESSION_DEPENDSON_OFFSET))(this, BADA50C22872E992);
		}

		::System::Boolean HasLocalAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAEXPRESSION_HASLOCALAGGREGATE_OFFSET))(this);
		}

		::System::Boolean IsTableAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAEXPRESSION_ISTABLEAGGREGATE_OFFSET))(this);
		}

		::System::Void Bind(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAEXPRESSION_BIND_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Boolean HasRemoteAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAEXPRESSION_HASREMOTEAGGREGATE_OFFSET))(this);
		}

		static ::System::Boolean ToBoolean(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAEXPRESSION_TOBOOLEAN_OFFSET))(E195662459BB85EA);
		}

		::System::Object* Evaluate_1(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataRowVersion BA5D5CDA73A672EC)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataRowVersion))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAEXPRESSION_EVALUATE_1_OFFSET))(this, AE9AFA4C0B73C141, BA5D5CDA73A672EC);
		}

		::Il2CppArray<::System::Data::DataColumn*>* GetDependency()
		{
			return ((::Il2CppArray<::System::Data::DataColumn*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAEXPRESSION_GETDEPENDENCY_OFFSET))(this);
		}

		static ::System::Boolean IsUnknown(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAEXPRESSION_ISUNKNOWN_OFFSET))(E195662459BB85EA);
		}

		::System::Boolean get_HasValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAEXPRESSION_GET_HASVALUE_OFFSET))(this);
		}

		::System::String* get_Expression()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAEXPRESSION_GET_EXPRESSION_OFFSET))(this);
		}
	};
}
