#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define AKVECTOR64_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x6105300)
#define AKVECTOR64_ZERO_OFFSET UNITYSDK_OFFSET(0x61052F0)
#define AKVECTOR64__CTOR_OFFSET UNITYSDK_OFFSET(0x61052E0)

inline static constexpr unsigned int AkVector64_TypeDefinitionIndex = 55820;

class AkVector64 : public ::System::Object
{
public:
	::System::Double X; // 0x10
	::System::Double Y; // 0x18
	::System::Double Z; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKVECTOR64__CTOR_OFFSET))(this);
	}

	::System::Void Zero()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKVECTOR64_ZERO_OFFSET))(this);
	}

	static ::AkVector64* op_Implicit(::UnityEngine::Vector3 E4FABDE113F0F712)
	{
		return ((::AkVector64*(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AKVECTOR64_OP_IMPLICIT_OFFSET))(E4FABDE113F0F712);
	}
};
