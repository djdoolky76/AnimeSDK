#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class B45C59BABFA5AFE0;
class BA8BA5207168491E;
class FBCCBCCE46C6B52D;
namespace System { class String; }

#define B45C59BABFA5AFE0_E7B2221E8B1BF1F5_BD1370A2B1C9A620_OFFSET UNITYSDK_OFFSET(0xBBDE6C0)
#define B45C59BABFA5AFE0_E7B2221E8B1BF1F5__CTOR_OFFSET UNITYSDK_OFFSET(0xBBDE620)

inline static constexpr unsigned int B45C59BABFA5AFE0_E7B2221E8B1BF1F5_TypeDefinitionIndex = 10285;

class B45C59BABFA5AFE0_E7B2221E8B1BF1F5 : public ::System::Object
{
public:
	::BA8BA5207168491E* E02858E5DD4A0739; // 0x10
	::B45C59BABFA5AFE0* BC616BB28EA26010; // 0x18
	::System::String* F3750C4E81B54C2E; // 0x20
	::UnityEngine::Vector3 AF78CCBDE604A425; // 0x28
	::System::Boolean F80FFA0AD6B2A85B; // 0x34
	::System::Byte _padding0[0x3];
	::UnityEngine::Quaternion F4C7D247EFCF8BA4; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_E7B2221E8B1BF1F5__CTOR_OFFSET))(this);
	}

	::System::Void BD1370A2B1C9A620(::System::Boolean B43ACA30C7AD4716, ::FBCCBCCE46C6B52D* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::FBCCBCCE46C6B52D*))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_E7B2221E8B1BF1F5_BD1370A2B1C9A620_OFFSET))(this, B43ACA30C7AD4716, AB86B43DFE29D347);
	}
};
