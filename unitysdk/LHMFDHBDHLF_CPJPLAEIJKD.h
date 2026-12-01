#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JNHKEENAHLC;
class LLCDNGJDBDO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LHMFDHBDHLF_CPJPLAEIJKD_MMCJPLFMLHE_OFFSET UNITYSDK_OFFSET(0x12661AE0)
#define LHMFDHBDHLF_CPJPLAEIJKD__CTOR_OFFSET UNITYSDK_OFFSET(0x12661AD0)

inline static constexpr unsigned int LHMFDHBDHLF_CPJPLAEIJKD_TypeDefinitionIndex = 96971;

class LHMFDHBDHLF_CPJPLAEIJKD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* JBFHIDELPPJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHMFDHBDHLF_CPJPLAEIJKD__CTOR_OFFSET))(this);
	}

	::System::Int32 MMCJPLFMLHE(::JNHKEENAHLC* PCFDCCAFEGO, ::JNHKEENAHLC* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::JNHKEENAHLC*, ::JNHKEENAHLC*))((::PBYTE)hIl2Cpp + LHMFDHBDHLF_CPJPLAEIJKD_MMCJPLFMLHE_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
