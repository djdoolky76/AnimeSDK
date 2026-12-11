#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E26E9E32484FAD9E_F45011E678FD7E22_OFFSET UNITYSDK_OFFSET(0xB290B60)
#define E26E9E32484FAD9E__CTOR_OFFSET UNITYSDK_OFFSET(0xB290E40)

inline static constexpr unsigned int E26E9E32484FAD9E_TypeDefinitionIndex = 6895;

class E26E9E32484FAD9E : public ::System::Attribute
{
public:
	::System::String* B397E558C3C05361; // 0x10
	::System::Collections::Generic::List_1<::System::Type*>* E03CC094BC740EE9; // 0x18
	::System::Collections::Generic::List_1<::System::Attribute*>* AC1C473D010FB59B; // 0x20
	::System::Boolean B701F2131B7A5F16; // 0x28

	::System::Void _ctor(::System::String* B65CAFF27CB6923D, ::Il2CppArray<::System::Type*>* E03CC094BC740EE9)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + E26E9E32484FAD9E__CTOR_OFFSET))(this, B65CAFF27CB6923D, E03CC094BC740EE9);
	}

	::System::Void F45011E678FD7E22()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E26E9E32484FAD9E_F45011E678FD7E22_OFFSET))(this);
	}
};
