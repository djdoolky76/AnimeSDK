#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJFKMMHABGF.h"

class FOPMNIKCJFK;
class GGKJDKLKDLN;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HCCJLIEMFAA_CFLCBKBMEAL_OFFSET UNITYSDK_OFFSET(0x206A43E0)
#define HCCJLIEMFAA_EKAIOEJIAOO_OFFSET UNITYSDK_OFFSET(0x206A4250)
#define HCCJLIEMFAA_HEFOBPOOMDN_OFFSET UNITYSDK_OFFSET(0x206A45E0)
#define HCCJLIEMFAA__CTOR_OFFSET UNITYSDK_OFFSET(0x206A4510)

inline static constexpr unsigned int HCCJLIEMFAA_TypeDefinitionIndex = 37010;

class HCCJLIEMFAA : public ::KJFKMMHABGF
{
public:
	::FOPMNIKCJFK* EECMIHCENIB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCCJLIEMFAA__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GGKJDKLKDLN*>* EKAIOEJIAOO()
	{
		return ((::System::Collections::Generic::List_1<::GGKJDKLKDLN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCCJLIEMFAA_EKAIOEJIAOO_OFFSET))(this);
	}

	::System::Void CFLCBKBMEAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCCJLIEMFAA_CFLCBKBMEAL_OFFSET))(this);
	}

	::System::Void HEFOBPOOMDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCCJLIEMFAA_HEFOBPOOMDN_OFFSET))(this);
	}
};
