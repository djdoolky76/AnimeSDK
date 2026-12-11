#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FF150016F4ED8A8E;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define B2C18526BFABD58D__CTOR_OFFSET UNITYSDK_OFFSET(0xB48F320)

inline static constexpr unsigned int B2C18526BFABD58D_TypeDefinitionIndex = 7534;

class B2C18526BFABD58D : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::FF150016F4ED8A8E*>* B9FD62C3E0159C3B; // 0x10
	::System::String* B6FE682F24467C58; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2C18526BFABD58D__CTOR_OFFSET))(this);
	}
};
