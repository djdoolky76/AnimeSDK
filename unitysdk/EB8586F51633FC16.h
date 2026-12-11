#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EB8586F51633FC16_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x145A1CF0)
#define EB8586F51633FC16_F7BE504A739847F0_OFFSET UNITYSDK_OFFSET(0x145A1C80)
#define EB8586F51633FC16_FC39EE3A01CB0AAC_OFFSET UNITYSDK_OFFSET(0x145A1D80)
#define EB8586F51633FC16__CTOR_OFFSET UNITYSDK_OFFSET(0x14560190)

inline static constexpr unsigned int EB8586F51633FC16_TypeDefinitionIndex = 55013;

class EB8586F51633FC16 : public ::FEA496B0CE9A1169
{
public:
	::System::Int32 E3CE2B113EBB7705; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB8586F51633FC16__CTOR_OFFSET))(this);
	}

	::System::String* F7BE504A739847F0(::System::Int32 FE31EF9642B53EF2, ::System::Object* B59F3FA786374354, ::System::Func_2<::System::Int32, ::System::Int32>* E788933C10BD4743, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* E4D9DDA50B0E0A50)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Func_2<::System::Int32, ::System::Int32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EB8586F51633FC16_F7BE504A739847F0_OFFSET))(this, FE31EF9642B53EF2, B59F3FA786374354, E788933C10BD4743, E4D9DDA50B0E0A50);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EB8586F51633FC16_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::FEA496B0CE9A1169* FC39EE3A01CB0AAC(::System::Int32 A9B543FB0CE9D405)
	{
		return ((::FEA496B0CE9A1169*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EB8586F51633FC16_FC39EE3A01CB0AAC_OFFSET))(this, A9B543FB0CE9D405);
	}
};
