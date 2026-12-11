#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BE614CEED71B1419_F7BE504A739847F0_OFFSET UNITYSDK_OFFSET(0x14565D10)
#define BE614CEED71B1419__CTOR_OFFSET UNITYSDK_OFFSET(0x14559150)

inline static constexpr unsigned int BE614CEED71B1419_TypeDefinitionIndex = 54755;

class BE614CEED71B1419 : public ::FEA496B0CE9A1169
{
public:
	::System::Int32 E5E7EAD5EC99DB78; // 0x10

	::System::Void _ctor(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BE614CEED71B1419__CTOR_OFFSET))(this, A49D34EC4D431153);
	}

	::System::String* F7BE504A739847F0(::System::Int32 FE31EF9642B53EF2, ::System::Object* B59F3FA786374354, ::System::Func_2<::System::Int32, ::System::Int32>* E788933C10BD4743, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* E4D9DDA50B0E0A50)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Func_2<::System::Int32, ::System::Int32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BE614CEED71B1419_F7BE504A739847F0_OFFSET))(this, FE31EF9642B53EF2, B59F3FA786374354, E788933C10BD4743, E4D9DDA50B0E0A50);
	}
};
