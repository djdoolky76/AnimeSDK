#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NJPHBJHHALC;

#define DMMOEGILKAJ_HCLNMBGBBAO_LNDFLNKCBKN_OFFSET UNITYSDK_OFFSET(0x18BBEAC0)
#define DMMOEGILKAJ_HCLNMBGBBAO__CTOR_OFFSET UNITYSDK_OFFSET(0x18BBEAB0)

inline static constexpr unsigned int DMMOEGILKAJ_HCLNMBGBBAO_TypeDefinitionIndex = 79830;

class DMMOEGILKAJ_HCLNMBGBBAO : public ::System::Object
{
public:
	::NJPHBJHHALC* KNGMEJNGJON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMOEGILKAJ_HCLNMBGBBAO__CTOR_OFFSET))(this);
	}

	::System::Boolean LNDFLNKCBKN(::NJPHBJHHALC* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::NJPHBJHHALC*))((::PBYTE)hIl2Cpp + DMMOEGILKAJ_HCLNMBGBBAO_LNDFLNKCBKN_OFFSET))(this, CLNKAKKJGIA);
	}
};
