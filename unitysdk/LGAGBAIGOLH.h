#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JECPOIOAIID.h"

#define LGAGBAIGOLH__CTOR_OFFSET UNITYSDK_OFFSET(0x168FE360)

inline static constexpr unsigned int LGAGBAIGOLH_TypeDefinitionIndex = 58655;

class LGAGBAIGOLH : public ::JECPOIOAIID
{
public:
	::System::Single EGJGCKOPJBL; // 0x58
	::System::Single DMHAOLFALGG; // 0x5C
	::System::Single BOKGLKGLMPO; // 0x60

	::System::Void _ctor(::System::Single HPILIAKKAAI, ::System::Single HNADDAHLIFJ, ::System::Single DMHAOLFALGG, ::System::Single BOKGLKGLMPO, ::System::Single EGJGCKOPJBL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LGAGBAIGOLH__CTOR_OFFSET))(this, HPILIAKKAAI, HNADDAHLIFJ, DMHAOLFALGG, BOKGLKGLMPO, EGJGCKOPJBL);
	}
};
