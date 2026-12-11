#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A14F1F0A5BFC336E;
namespace System { class String; }

#define A14F1F0A5BFC336E_EE60FB1C4ED84FDA_AB2F0BDA477EA424_OFFSET UNITYSDK_OFFSET(0x89C8B90)
#define A14F1F0A5BFC336E_EE60FB1C4ED84FDA__CTOR_OFFSET UNITYSDK_OFFSET(0x89C8750)

inline static constexpr unsigned int A14F1F0A5BFC336E_EE60FB1C4ED84FDA_TypeDefinitionIndex = 20058;

class A14F1F0A5BFC336E_EE60FB1C4ED84FDA : public ::System::Object
{
public:
	::A14F1F0A5BFC336E* BC616BB28EA26010; // 0x10
	::System::UInt32 B283EB02E8FD4A10; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A14F1F0A5BFC336E_EE60FB1C4ED84FDA__CTOR_OFFSET))(this);
	}

	::System::Void AB2F0BDA477EA424(::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0, ::System::Int64 E452B496F5BC5333)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + A14F1F0A5BFC336E_EE60FB1C4ED84FDA_AB2F0BDA477EA424_OFFSET))(this, B43ACA30C7AD4716, E072C1C6AEFA83C0, E452B496F5BC5333);
	}
};
