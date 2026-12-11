#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Linq/Expressions/ExpressionVisitor.h"

class BBF2011B6F3F80AB;
class F0C8BF79E83793D8;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace System::Linq::Expressions { class BlockExpression; }
namespace System::Linq::Expressions { class CatchBlock; }
namespace System::Linq::Expressions { class Expression; }
namespace System::Linq::Expressions { class ParameterExpression; }
namespace System::Runtime::CompilerServices { class IStrongBox; }

#define AFA28EA858D4B3D0_A685F6117361A36F_A43248097A468D13_OFFSET UNITYSDK_OFFSET(0x1458F100)
#define AFA28EA858D4B3D0_A685F6117361A36F_BB38C066E6FD94CA_OFFSET UNITYSDK_OFFSET(0x1458EF80)
#define AFA28EA858D4B3D0_A685F6117361A36F_E965BFDF651037C2_OFFSET UNITYSDK_OFFSET(0x1458EB60)
#define AFA28EA858D4B3D0_A685F6117361A36F_FB8FEEF2D8539A09_OFFSET UNITYSDK_OFFSET(0x1458E630)
#define AFA28EA858D4B3D0_A685F6117361A36F__CTOR_OFFSET UNITYSDK_OFFSET(0x1458E580)

inline static constexpr unsigned int AFA28EA858D4B3D0_A685F6117361A36F_TypeDefinitionIndex = 54944;

class AFA28EA858D4B3D0_A685F6117361A36F : public ::System::Linq::Expressions::ExpressionVisitor
{
public:
	::BBF2011B6F3F80AB* B29079017628211D; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Linq::Expressions::ParameterExpression*, ::F0C8BF79E83793D8*>* A96A375483750AAB; // 0x18
	::System::Collections::Generic::Stack_1<::System::Collections::Generic::HashSet_1<::System::Linq::Expressions::ParameterExpression*>*>* A906286B51015EEB; // 0x20

	::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::System::Linq::Expressions::ParameterExpression*, ::F0C8BF79E83793D8*>* A34A36A439CA2135, ::BBF2011B6F3F80AB* F5DF2CCC7A82976F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Linq::Expressions::ParameterExpression*, ::F0C8BF79E83793D8*>*, ::BBF2011B6F3F80AB*))((::PBYTE)hIl2Cpp + AFA28EA858D4B3D0_A685F6117361A36F__CTOR_OFFSET))(this, A34A36A439CA2135, F5DF2CCC7A82976F);
	}

	::System::Linq::Expressions::Expression* FB8FEEF2D8539A09(::System::Linq::Expressions::BlockExpression* B689296A1EA608B3)
	{
		return ((::System::Linq::Expressions::Expression*(*)(::PVOID, ::System::Linq::Expressions::BlockExpression*))((::PBYTE)hIl2Cpp + AFA28EA858D4B3D0_A685F6117361A36F_FB8FEEF2D8539A09_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Linq::Expressions::CatchBlock* E965BFDF651037C2(::System::Linq::Expressions::CatchBlock* B689296A1EA608B3)
	{
		return ((::System::Linq::Expressions::CatchBlock*(*)(::PVOID, ::System::Linq::Expressions::CatchBlock*))((::PBYTE)hIl2Cpp + AFA28EA858D4B3D0_A685F6117361A36F_E965BFDF651037C2_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Linq::Expressions::Expression* BB38C066E6FD94CA(::System::Linq::Expressions::ParameterExpression* B689296A1EA608B3)
	{
		return ((::System::Linq::Expressions::Expression*(*)(::PVOID, ::System::Linq::Expressions::ParameterExpression*))((::PBYTE)hIl2Cpp + AFA28EA858D4B3D0_A685F6117361A36F_BB38C066E6FD94CA_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Runtime::CompilerServices::IStrongBox* A43248097A468D13(::System::Linq::Expressions::ParameterExpression* E9F4670E528A9D98)
	{
		return ((::System::Runtime::CompilerServices::IStrongBox*(*)(::PVOID, ::System::Linq::Expressions::ParameterExpression*))((::PBYTE)hIl2Cpp + AFA28EA858D4B3D0_A685F6117361A36F_A43248097A468D13_OFFSET))(this, E9F4670E528A9D98);
	}
};
