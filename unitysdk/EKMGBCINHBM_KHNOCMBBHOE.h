#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define EKMGBCINHBM_KHNOCMBBHOE_HJNDFJLJPNN_OFFSET UNITYSDK_OFFSET(0x1BAD0CA0)
#define EKMGBCINHBM_KHNOCMBBHOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAD0C90)

inline static constexpr unsigned int EKMGBCINHBM_KHNOCMBBHOE_TypeDefinitionIndex = 58929;

class EKMGBCINHBM_KHNOCMBBHOE : public ::System::Object
{
public:
	::System::String* IKEENMECBPD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKMGBCINHBM_KHNOCMBBHOE__CTOR_OFFSET))(this);
	}

	::System::Boolean HJNDFJLJPNN(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EKMGBCINHBM_KHNOCMBBHOE_HJNDFJLJPNN_OFFSET))(this, NEMKIJAJPDC);
	}
};
