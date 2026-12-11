#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"
#include "unitysdk/AEB13D20DA6E44D0.h"

class BBF2011B6F3F80AB;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define E437058FF541C82D_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x1459BD10)
#define E437058FF541C82D_E3215FE451C93F7D_OFFSET UNITYSDK_OFFSET(0x1456B1D0)
#define E437058FF541C82D_F7BE504A739847F0_OFFSET UNITYSDK_OFFSET(0x1459BC80)
#define E437058FF541C82D__CTOR_OFFSET UNITYSDK_OFFSET(0x14552E60)

inline static constexpr unsigned int E437058FF541C82D_TypeDefinitionIndex = 54989;

class E437058FF541C82D : public ::FEA496B0CE9A1169
{
public:
	::System::Int32 A7CD98F49994EE5C; // 0x10

	::System::Void _ctor(::System::Int32 B2F3C238B3ACDE5F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E437058FF541C82D__CTOR_OFFSET))(this, B2F3C238B3ACDE5F);
	}

	::System::String* F7BE504A739847F0(::System::Int32 FE31EF9642B53EF2, ::System::Object* B59F3FA786374354, ::System::Func_2<::System::Int32, ::System::Int32>* E788933C10BD4743, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* E4D9DDA50B0E0A50)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Func_2<::System::Int32, ::System::Int32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*))((::PBYTE)hIl2Cpp + E437058FF541C82D_F7BE504A739847F0_OFFSET))(this, FE31EF9642B53EF2, B59F3FA786374354, E788933C10BD4743, E4D9DDA50B0E0A50);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E437058FF541C82D_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::AEB13D20DA6E44D0 E3215FE451C93F7D(::BBF2011B6F3F80AB* F5DF2CCC7A82976F)
	{
		return ((::AEB13D20DA6E44D0(*)(::PVOID, ::BBF2011B6F3F80AB*))((::PBYTE)hIl2Cpp + E437058FF541C82D_E3215FE451C93F7D_OFFSET))(this, F5DF2CCC7A82976F);
	}
};
