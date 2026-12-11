#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FD47E08BC44CC896;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F65DA543DF0EA4BA__CTOR_OFFSET UNITYSDK_OFFSET(0x9FDBCC0)

inline static constexpr unsigned int F65DA543DF0EA4BA_TypeDefinitionIndex = 23589;

class F65DA543DF0EA4BA : public ::System::Object
{
public:
	::System::String* BA5D5CDA73A672EC; // 0x10
	::System::Collections::Generic::List_1<::FD47E08BC44CC896*>* F39D134FF20FFBAB; // 0x18
	::System::String* B6FE682F24467C58; // 0x20
	::System::String* B15092996BE14091; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F65DA543DF0EA4BA__CTOR_OFFSET))(this);
	}
};
