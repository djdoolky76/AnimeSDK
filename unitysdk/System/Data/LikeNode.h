#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/BinaryNode.h"
#include "unitysdk/System/Data/DataRowVersion.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataTable; }
namespace System::Data { class ExpressionNode; }

#define SYSTEM_DATA_LIKENODE_ANALYZEPATTERN_OFFSET UNITYSDK_OFFSET(0x146B5B80)
#define SYSTEM_DATA_LIKENODE_EVAL_OFFSET UNITYSDK_OFFSET(0x146B5380)
#define SYSTEM_DATA_LIKENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x146B5340)

namespace System::Data
{
	inline static constexpr unsigned int LikeNode_TypeDefinitionIndex = 53924;

	class LikeNode : public ::System::Data::BinaryNode
	{
	public:
		::System::String* _pattern; // 0x30
		::System::Int32 _kind; // 0x38

		::System::Void _ctor(::System::Data::DataTable* BD91A5D348640D30, ::System::Int32 E6B49DF44A8CE329, ::System::Data::ExpressionNode* FCE701EDA934F910, ::System::Data::ExpressionNode* EE5C8537E55DE083)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Int32, ::System::Data::ExpressionNode*, ::System::Data::ExpressionNode*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_LIKENODE__CTOR_OFFSET))(this, BD91A5D348640D30, E6B49DF44A8CE329, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Object* Eval(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataRowVersion BA5D5CDA73A672EC)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataRowVersion))((::PBYTE)hIl2Cpp + SYSTEM_DATA_LIKENODE_EVAL_OFFSET))(this, AE9AFA4C0B73C141, BA5D5CDA73A672EC);
		}

		::System::String* AnalyzePattern(::System::String* E42C9CB11D095ADB)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_LIKENODE_ANALYZEPATTERN_OFFSET))(this, E42C9CB11D095ADB);
		}
	};
}
