#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"

class BBF2011B6F3F80AB;
class F0C8BF79E83793D8;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Linq::Expressions { class Expression; }
namespace System::Linq::Expressions { class ParameterExpression; }

#define AFA28EA858D4B3D0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x1458E4A0)
#define AFA28EA858D4B3D0_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x1458E5F0)
#define AFA28EA858D4B3D0_EBBE46AB78B19068_OFFSET UNITYSDK_OFFSET(0x1458E480)
#define AFA28EA858D4B3D0__CTOR_OFFSET UNITYSDK_OFFSET(0x1458E490)

inline static constexpr unsigned int AFA28EA858D4B3D0_TypeDefinitionIndex = 54945;

class AFA28EA858D4B3D0 : public ::FEA496B0CE9A1169
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Linq::Expressions::ParameterExpression*, ::F0C8BF79E83793D8*>* EA0175B99EEFE1F8; // 0x10
	::System::Linq::Expressions::Expression* E1F3DEC6F210F1A8; // 0x18

	::System::Void _ctor(::System::Linq::Expressions::Expression* A33EA28664CD46D2, ::System::Collections::Generic::Dictionary_2<::System::Linq::Expressions::ParameterExpression*, ::F0C8BF79E83793D8*>* A34A36A439CA2135)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Collections::Generic::Dictionary_2<::System::Linq::Expressions::ParameterExpression*, ::F0C8BF79E83793D8*>*))((::PBYTE)hIl2Cpp + AFA28EA858D4B3D0__CTOR_OFFSET))(this, A33EA28664CD46D2, A34A36A439CA2135);
	}

	::System::Int32 EBBE46AB78B19068()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFA28EA858D4B3D0_EBBE46AB78B19068_OFFSET))(this);
	}

	::System::Int32 A7534EF53CEEEB06(::BBF2011B6F3F80AB* F5DF2CCC7A82976F)
	{
		return ((::System::Int32(*)(::PVOID, ::BBF2011B6F3F80AB*))((::PBYTE)hIl2Cpp + AFA28EA858D4B3D0_A7534EF53CEEEB06_OFFSET))(this, F5DF2CCC7A82976F);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFA28EA858D4B3D0_B0E40682D40B51C8_OFFSET))(this);
	}
};
