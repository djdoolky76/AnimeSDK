#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CPFNDLJPHPF;
namespace System { template <typename T1, typename T2> class Func_2; }

#define BGONEGPLBAE_IENNKBFNGIO_KBAGOLAPADG_OFFSET UNITYSDK_OFFSET(0x13ABCDF0)
#define BGONEGPLBAE_IENNKBFNGIO__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABCDE0)

inline static constexpr unsigned int BGONEGPLBAE_IENNKBFNGIO_TypeDefinitionIndex = 41456;

class BGONEGPLBAE_IENNKBFNGIO : public ::System::Object
{
public:
	::System::Func_2<::CPFNDLJPHPF*, ::System::Boolean>* IPOHIBIHKFM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGONEGPLBAE_IENNKBFNGIO__CTOR_OFFSET))(this);
	}

	::System::Boolean KBAGOLAPADG(::CPFNDLJPHPF* GOPGFMPGLAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::CPFNDLJPHPF*))((::PBYTE)hIl2Cpp + BGONEGPLBAE_IENNKBFNGIO_KBAGOLAPADG_OFFSET))(this, GOPGFMPGLAA);
	}
};
