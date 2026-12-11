#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FF37C97EBF199631_A5E8540D05FCE9EB_OFFSET UNITYSDK_OFFSET(0xBE7DA60)
#define FF37C97EBF199631_F2740BB3C5F8719D_OFFSET UNITYSDK_OFFSET(0xBE7DA80)
#define FF37C97EBF199631__CTOR_OFFSET UNITYSDK_OFFSET(0xBE7DA70)

inline static constexpr unsigned int FF37C97EBF199631_TypeDefinitionIndex = 10972;

class FF37C97EBF199631 : public ::System::Object
{
public:
	::System::String* A2DC943447C451C8; // 0x10
	::System::String* B4CFDF078A765F77; // 0x18
	::System::Int32 A0DC0864BA7B0711; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF37C97EBF199631__CTOR_OFFSET))(this);
	}

	::System::Int32 A5E8540D05FCE9EB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FF37C97EBF199631_A5E8540D05FCE9EB_OFFSET))(this);
	}

	::System::Void F2740BB3C5F8719D(::System::String* B2CD6F0768FA5797, ::System::String* B135F15DFC1CF1BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FF37C97EBF199631_F2740BB3C5F8719D_OFFSET))(this, B2CD6F0768FA5797, B135F15DFC1CF1BE);
	}
};
