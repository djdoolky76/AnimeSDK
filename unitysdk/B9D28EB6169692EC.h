#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define B9D28EB6169692EC_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0x9897640)
#define B9D28EB6169692EC__CTOR_OFFSET UNITYSDK_OFFSET(0x98976F0)

inline static constexpr unsigned int B9D28EB6169692EC_TypeDefinitionIndex = 21957;

class B9D28EB6169692EC : public ::System::Object
{
public:
	::System::String* F67F18989172565E; // 0x10
	::System::Int32 A9F10D9465A9E09F; // 0x18
	::System::Int32 E5CFD9123B8D1489; // 0x1C
	::System::Boolean E13BE6B6BFBF476A; // 0x20
	::System::Byte _padding0[0x7];
	::System::Int64 A0DD224C341BABC6; // 0x28
	::System::Int64 AB0877AD8BBDA7C2; // 0x30
	::System::Int64 E692E370F054D933; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9D28EB6169692EC__CTOR_OFFSET))(this);
	}

	::System::Boolean ECFE4AE5859A4F4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B9D28EB6169692EC_ECFE4AE5859A4F4A_OFFSET))(this);
	}
};
