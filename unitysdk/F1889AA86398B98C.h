#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"

class BBF2011B6F3F80AB;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define F1889AA86398B98C_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x1455AAD0)
#define F1889AA86398B98C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x1455AB70)
#define F1889AA86398B98C_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x1455AB40)
#define F1889AA86398B98C_EBBE46AB78B19068_OFFSET UNITYSDK_OFFSET(0x1455AB30)
#define F1889AA86398B98C_F7BE504A739847F0_OFFSET UNITYSDK_OFFSET(0x1455A9D0)
#define F1889AA86398B98C__CTOR_OFFSET UNITYSDK_OFFSET(0x1455AC30)

inline static constexpr unsigned int F1889AA86398B98C_TypeDefinitionIndex = 54683;

class F1889AA86398B98C : public ::FEA496B0CE9A1169
{
public:
	::System::UInt32 E5E7EAD5EC99DB78; // 0x10

	::System::Void _ctor(::System::UInt32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F1889AA86398B98C__CTOR_OFFSET))(this, A49D34EC4D431153);
	}

	::System::String* F7BE504A739847F0(::System::Int32 FE31EF9642B53EF2, ::System::Object* B59F3FA786374354, ::System::Func_2<::System::Int32, ::System::Int32>* E788933C10BD4743, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* E4D9DDA50B0E0A50)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Func_2<::System::Int32, ::System::Int32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*))((::PBYTE)hIl2Cpp + F1889AA86398B98C_F7BE504A739847F0_OFFSET))(this, FE31EF9642B53EF2, B59F3FA786374354, E788933C10BD4743, E4D9DDA50B0E0A50);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F1889AA86398B98C_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::Int32 EBBE46AB78B19068()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F1889AA86398B98C_EBBE46AB78B19068_OFFSET))(this);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F1889AA86398B98C_B0E40682D40B51C8_OFFSET))(this);
	}

	::System::Int32 A7534EF53CEEEB06(::BBF2011B6F3F80AB* F5DF2CCC7A82976F)
	{
		return ((::System::Int32(*)(::PVOID, ::BBF2011B6F3F80AB*))((::PBYTE)hIl2Cpp + F1889AA86398B98C_A7534EF53CEEEB06_OFFSET))(this, F5DF2CCC7A82976F);
	}
};
