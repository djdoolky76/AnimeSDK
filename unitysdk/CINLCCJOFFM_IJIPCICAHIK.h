#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBFGKMFMBMG;

#define CINLCCJOFFM_IJIPCICAHIK_NAIHGAMKNEC_OFFSET UNITYSDK_OFFSET(0x17BDBE00)
#define CINLCCJOFFM_IJIPCICAHIK__CTOR_OFFSET UNITYSDK_OFFSET(0x17BDBDF0)

inline static constexpr unsigned int CINLCCJOFFM_IJIPCICAHIK_TypeDefinitionIndex = 64624;

class CINLCCJOFFM_IJIPCICAHIK : public ::System::Object
{
public:
	::System::Int32 AJGNFLPEJHA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINLCCJOFFM_IJIPCICAHIK__CTOR_OFFSET))(this);
	}

	::System::Boolean NAIHGAMKNEC(::BBFGKMFMBMG* FFGJHCKLDFF)
	{
		return ((::System::Boolean(*)(::PVOID, ::BBFGKMFMBMG*))((::PBYTE)hIl2Cpp + CINLCCJOFFM_IJIPCICAHIK_NAIHGAMKNEC_OFFSET))(this, FFGJHCKLDFF);
	}
};
