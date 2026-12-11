#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/DataRowVersion.h"
#include "unitysdk/System/Data/ExpressionNode.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataTable; }

#define SYSTEM_DATA_ZEROOPNODE_BIND_OFFSET UNITYSDK_OFFSET(0x147A5540)
#define SYSTEM_DATA_ZEROOPNODE_EVAL_1_OFFSET UNITYSDK_OFFSET(0x147A5570)
#define SYSTEM_DATA_ZEROOPNODE_EVAL_2_OFFSET UNITYSDK_OFFSET(0x147A55A0)
#define SYSTEM_DATA_ZEROOPNODE_EVAL_OFFSET UNITYSDK_OFFSET(0x147A5520)
#define SYSTEM_DATA_ZEROOPNODE_HASLOCALAGGREGATE_OFFSET UNITYSDK_OFFSET(0x147A5600)
#define SYSTEM_DATA_ZEROOPNODE_HASREMOTEAGGREGATE_OFFSET UNITYSDK_OFFSET(0x147A5560)
#define SYSTEM_DATA_ZEROOPNODE_ISCONSTANT_OFFSET UNITYSDK_OFFSET(0x147A5590)
#define SYSTEM_DATA_ZEROOPNODE_ISTABLECONSTANT_OFFSET UNITYSDK_OFFSET(0x147A5610)
#define SYSTEM_DATA_ZEROOPNODE_OPTIMIZE_OFFSET UNITYSDK_OFFSET(0x147A55F0)
#define SYSTEM_DATA_ZEROOPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x147A5550)

namespace System::Data
{
	inline static constexpr unsigned int ZeroOpNode_TypeDefinitionIndex = 54089;

	class ZeroOpNode : public ::System::Data::ExpressionNode
	{
	public:
		::System::Int32 _op; // 0x18

		::System::Void _ctor(::System::Int32 E6B49DF44A8CE329)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_ZEROOPNODE__CTOR_OFFSET))(this, E6B49DF44A8CE329);
		}

		::System::Object* Eval(::Il2CppArray<::System::Int32>* FA1E72E623ACA5CE)
		{
			return ((::System::Object*(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_ZEROOPNODE_EVAL_OFFSET))(this, FA1E72E623ACA5CE);
		}

		::System::Void Bind(::System::Data::DataTable* BD91A5D348640D30, ::System::Collections::Generic::List_1<::System::Data::DataColumn*>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Collections::Generic::List_1<::System::Data::DataColumn*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_ZEROOPNODE_BIND_OFFSET))(this, BD91A5D348640D30, E35136D3F9C59332);
		}

		::System::Boolean HasRemoteAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_ZEROOPNODE_HASREMOTEAGGREGATE_OFFSET))(this);
		}

		::System::Object* Eval_1(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataRowVersion BA5D5CDA73A672EC)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataRowVersion))((::PBYTE)hIl2Cpp + SYSTEM_DATA_ZEROOPNODE_EVAL_1_OFFSET))(this, AE9AFA4C0B73C141, BA5D5CDA73A672EC);
		}

		::System::Boolean IsConstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_ZEROOPNODE_ISCONSTANT_OFFSET))(this);
		}

		::System::Object* Eval_2()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_ZEROOPNODE_EVAL_2_OFFSET))(this);
		}

		::System::Data::ExpressionNode* Optimize()
		{
			return ((::System::Data::ExpressionNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_ZEROOPNODE_OPTIMIZE_OFFSET))(this);
		}

		::System::Boolean HasLocalAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_ZEROOPNODE_HASLOCALAGGREGATE_OFFSET))(this);
		}

		::System::Boolean IsTableConstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_ZEROOPNODE_ISTABLECONSTANT_OFFSET))(this);
		}
	};
}
