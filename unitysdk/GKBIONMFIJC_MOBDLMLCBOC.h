#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GKBIONMFIJC_HJMPHCDBOJO;

#define GKBIONMFIJC_MOBDLMLCBOC_GANNNFLGGPG_OFFSET UNITYSDK_OFFSET(0x197EBDF0)
#define GKBIONMFIJC_MOBDLMLCBOC__CTOR_OFFSET UNITYSDK_OFFSET(0x197EBDE0)

inline static constexpr unsigned int GKBIONMFIJC_MOBDLMLCBOC_TypeDefinitionIndex = 73663;

class GKBIONMFIJC_MOBDLMLCBOC : public ::System::Object
{
public:
	::GKBIONMFIJC_HJMPHCDBOJO* IEBHOGEDDGP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBIONMFIJC_MOBDLMLCBOC__CTOR_OFFSET))(this);
	}

	::System::Void GANNNFLGGPG(::System::Int64 CJDHHKACOIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + GKBIONMFIJC_MOBDLMLCBOC_GANNNFLGGPG_OFFSET))(this, CJDHHKACOIJ);
	}
};
