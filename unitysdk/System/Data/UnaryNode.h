#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/DataRowVersion.h"
#include "unitysdk/System/Data/ExpressionNode.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataTable; }

#define SYSTEM_DATA_UNARYNODE_BIND_OFFSET UNITYSDK_OFFSET(0x146DC570)
#define SYSTEM_DATA_UNARYNODE_DEPENDSON_OFFSET UNITYSDK_OFFSET(0x146DB1C0)
#define SYSTEM_DATA_UNARYNODE_EVALUNARYOP_OFFSET UNITYSDK_OFFSET(0x146DB220)
#define SYSTEM_DATA_UNARYNODE_EVAL_1_OFFSET UNITYSDK_OFFSET(0x146DC690)
#define SYSTEM_DATA_UNARYNODE_EVAL_2_OFFSET UNITYSDK_OFFSET(0x146DC6E0)
#define SYSTEM_DATA_UNARYNODE_EVAL_OFFSET UNITYSDK_OFFSET(0x146DB1F0)
#define SYSTEM_DATA_UNARYNODE_HASLOCALAGGREGATE_OFFSET UNITYSDK_OFFSET(0x146DC730)
#define SYSTEM_DATA_UNARYNODE_HASREMOTEAGGREGATE_OFFSET UNITYSDK_OFFSET(0x146DC540)
#define SYSTEM_DATA_UNARYNODE_ISCONSTANT_OFFSET UNITYSDK_OFFSET(0x146DC660)
#define SYSTEM_DATA_UNARYNODE_ISTABLECONSTANT_OFFSET UNITYSDK_OFFSET(0x146DC700)
#define SYSTEM_DATA_UNARYNODE_OPTIMIZE_OFFSET UNITYSDK_OFFSET(0x146DC5A0)
#define SYSTEM_DATA_UNARYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x146CA050)

namespace System::Data
{
	inline static constexpr unsigned int UnaryNode_TypeDefinitionIndex = 53947;

	class UnaryNode : public ::System::Data::ExpressionNode
	{
	public:
		::System::Data::ExpressionNode* _right; // 0x18
		::System::Int32 _op; // 0x20

		::System::Void _ctor(::System::Data::DataTable* BD91A5D348640D30, ::System::Int32 E6B49DF44A8CE329, ::System::Data::ExpressionNode* EE5C8537E55DE083)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Int32, ::System::Data::ExpressionNode*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNARYNODE__CTOR_OFFSET))(this, BD91A5D348640D30, E6B49DF44A8CE329, EE5C8537E55DE083);
		}

		::System::Boolean DependsOn(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNARYNODE_DEPENDSON_OFFSET))(this, BADA50C22872E992);
		}

		::System::Object* Eval(::Il2CppArray<::System::Int32>* FA1E72E623ACA5CE)
		{
			return ((::System::Object*(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNARYNODE_EVAL_OFFSET))(this, FA1E72E623ACA5CE);
		}

		::System::Object* EvalUnaryOp(::System::Int32 E6B49DF44A8CE329, ::System::Object* B1BB004661AD10D9)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNARYNODE_EVALUNARYOP_OFFSET))(this, E6B49DF44A8CE329, B1BB004661AD10D9);
		}

		::System::Boolean HasRemoteAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNARYNODE_HASREMOTEAGGREGATE_OFFSET))(this);
		}

		::System::Void Bind(::System::Data::DataTable* BD91A5D348640D30, ::System::Collections::Generic::List_1<::System::Data::DataColumn*>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Collections::Generic::List_1<::System::Data::DataColumn*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNARYNODE_BIND_OFFSET))(this, BD91A5D348640D30, E35136D3F9C59332);
		}

		::System::Data::ExpressionNode* Optimize()
		{
			return ((::System::Data::ExpressionNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNARYNODE_OPTIMIZE_OFFSET))(this);
		}

		::System::Boolean IsConstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNARYNODE_ISCONSTANT_OFFSET))(this);
		}

		::System::Object* Eval_1(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataRowVersion BA5D5CDA73A672EC)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataRowVersion))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNARYNODE_EVAL_1_OFFSET))(this, AE9AFA4C0B73C141, BA5D5CDA73A672EC);
		}

		::System::Object* Eval_2()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNARYNODE_EVAL_2_OFFSET))(this);
		}

		::System::Boolean IsTableConstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNARYNODE_ISTABLECONSTANT_OFFSET))(this);
		}

		::System::Boolean HasLocalAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_UNARYNODE_HASLOCALAGGREGATE_OFFSET))(this);
		}
	};
}
