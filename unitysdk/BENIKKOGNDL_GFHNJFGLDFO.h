#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BENIKKOGNDL_GFHNJFGLDFO_DKKLCJCHILL_OFFSET UNITYSDK_OFFSET(0x12693920)
#define BENIKKOGNDL_GFHNJFGLDFO__CTOR_OFFSET UNITYSDK_OFFSET(0x12693910)

inline static constexpr unsigned int BENIKKOGNDL_GFHNJFGLDFO_TypeDefinitionIndex = 59476;

class BENIKKOGNDL_GFHNJFGLDFO : public ::System::Object
{
public:
	::System::Boolean JGCGMNFMNKL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BENIKKOGNDL_GFHNJFGLDFO__CTOR_OFFSET))(this);
	}

	::System::Void DKKLCJCHILL(::System::Int32 AHNPJOCMLEI, ::System::UInt32 HABNKHBKJJI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + BENIKKOGNDL_GFHNJFGLDFO_DKKLCJCHILL_OFFSET))(this, AHNPJOCMLEI, HABNKHBKJJI);
	}
};
