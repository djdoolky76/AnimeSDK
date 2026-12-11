#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Linq/Expressions/ExpressionVisitor.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Linq::Expressions { class BlockExpression; }
namespace System::Linq::Expressions { class CatchBlock; }
namespace System::Linq::Expressions { class Expression; }
namespace System::Linq::Expressions { class ParameterExpression; }

#define E93CC154F71ADA44_E0C1EB5B592E68C5_A57843BD4ACC70B4_OFFSET UNITYSDK_OFFSET(0x145F60E0)
#define E93CC154F71ADA44_E0C1EB5B592E68C5_BB38C066E6FD94CA_OFFSET UNITYSDK_OFFSET(0x145F5BA0)
#define E93CC154F71ADA44_E0C1EB5B592E68C5_E965BFDF651037C2_OFFSET UNITYSDK_OFFSET(0x145F6440)
#define E93CC154F71ADA44_E0C1EB5B592E68C5_F0C2250BFEC33BE0_OFFSET UNITYSDK_OFFSET(0x145F5D30)
#define E93CC154F71ADA44_E0C1EB5B592E68C5_FB8FEEF2D8539A09_OFFSET UNITYSDK_OFFSET(0x145F5C30)
#define E93CC154F71ADA44_E0C1EB5B592E68C5__CTOR_OFFSET UNITYSDK_OFFSET(0x145F5B00)

inline static constexpr unsigned int E93CC154F71ADA44_E0C1EB5B592E68C5_TypeDefinitionIndex = 55273;

class E93CC154F71ADA44_E0C1EB5B592E68C5 : public ::System::Linq::Expressions::ExpressionVisitor
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Linq::Expressions::ParameterExpression*, ::System::Int32>* E09D0C5344117FF8; // 0x10
	::System::Collections::Generic::HashSet_1<::System::Linq::Expressions::ParameterExpression*>* BBF33553B06669AA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E0C1EB5B592E68C5__CTOR_OFFSET))(this);
	}

	::System::Linq::Expressions::Expression* BB38C066E6FD94CA(::System::Linq::Expressions::ParameterExpression* B689296A1EA608B3)
	{
		return ((::System::Linq::Expressions::Expression*(*)(::PVOID, ::System::Linq::Expressions::ParameterExpression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E0C1EB5B592E68C5_BB38C066E6FD94CA_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Linq::Expressions::Expression* FB8FEEF2D8539A09(::System::Linq::Expressions::BlockExpression* B689296A1EA608B3)
	{
		return ((::System::Linq::Expressions::Expression*(*)(::PVOID, ::System::Linq::Expressions::BlockExpression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E0C1EB5B592E68C5_FB8FEEF2D8539A09_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Linq::Expressions::CatchBlock* E965BFDF651037C2(::System::Linq::Expressions::CatchBlock* B689296A1EA608B3)
	{
		return ((::System::Linq::Expressions::CatchBlock*(*)(::PVOID, ::System::Linq::Expressions::CatchBlock*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E0C1EB5B592E68C5_E965BFDF651037C2_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Void F0C2250BFEC33BE0(::System::Collections::Generic::IEnumerable_1<::System::Linq::Expressions::ParameterExpression*>* ADEAA7EFA6EC9F9F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Linq::Expressions::ParameterExpression*>*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E0C1EB5B592E68C5_F0C2250BFEC33BE0_OFFSET))(this, ADEAA7EFA6EC9F9F);
	}

	::System::Void A57843BD4ACC70B4(::System::Collections::Generic::IEnumerable_1<::System::Linq::Expressions::ParameterExpression*>* ADEAA7EFA6EC9F9F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Linq::Expressions::ParameterExpression*>*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E0C1EB5B592E68C5_A57843BD4ACC70B4_OFFSET))(this, ADEAA7EFA6EC9F9F);
	}
};
