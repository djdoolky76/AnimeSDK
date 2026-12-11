#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ECD56D4608155A50;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E04FA80CFDA2BE10__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB8C40)

inline static constexpr unsigned int E04FA80CFDA2BE10_TypeDefinitionIndex = 60805;

class E04FA80CFDA2BE10 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::ECD56D4608155A50*>* A70EBAB6DFAEC7CD; // 0x10
	::System::String* F325BAABE7C68AF8; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E04FA80CFDA2BE10__CTOR_OFFSET))(this);
	}
};
