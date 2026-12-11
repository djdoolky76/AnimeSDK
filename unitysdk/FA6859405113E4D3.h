#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FA6859405113E4D3__CTOR_OFFSET UNITYSDK_OFFSET(0xD332A10)

inline static constexpr unsigned int FA6859405113E4D3_TypeDefinitionIndex = 18112;

class FA6859405113E4D3 : public ::System::Object
{
public:
	// static const ::System::String* E72687662F0E7012; // 0x0
	// static const ::System::String* E4293987E069CFC9; // 0x0
	// static const ::System::String* E331AE4D1A4D36CA; // 0x0
	::System::String* A9F9E221A29E823F; // 0x10
	::System::Boolean B36A01F080BFB160; // 0x18
	::System::Boolean E20C79CB935AB38F; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA6859405113E4D3__CTOR_OFFSET))(this);
	}
};
