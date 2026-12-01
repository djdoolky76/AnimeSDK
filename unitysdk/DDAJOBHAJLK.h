#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DDAJOBHAJLK__CTOR_OFFSET UNITYSDK_OFFSET(0x18F97C50)

inline static constexpr unsigned int DDAJOBHAJLK_TypeDefinitionIndex = 56343;

class DDAJOBHAJLK : public ::System::Object
{
public:
	::System::String* EMPELKPONID; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* GALNOPMBECB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDAJOBHAJLK__CTOR_OFFSET))(this);
	}
};
