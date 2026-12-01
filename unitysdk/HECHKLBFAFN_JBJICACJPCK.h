#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANIBMBDLEKI.h"

class FNCAJPKKGHO;

#define HECHKLBFAFN_JBJICACJPCK_AKMAJKKJCCE_OFFSET UNITYSDK_OFFSET(0x168837C0)
#define HECHKLBFAFN_JBJICACJPCK__CTOR_OFFSET UNITYSDK_OFFSET(0x16883890)

inline static constexpr unsigned int HECHKLBFAFN_JBJICACJPCK_TypeDefinitionIndex = 59783;

class HECHKLBFAFN_JBJICACJPCK : public ::ANIBMBDLEKI
{
public:
	::FNCAJPKKGHO* MOIMEAFDJHG; // 0x20
	::System::Boolean AJOAHFLMLPD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HECHKLBFAFN_JBJICACJPCK__CTOR_OFFSET))(this);
	}

	::System::Void AKMAJKKJCCE(::System::Int32 ACDPNIHPDDL, ::System::Int32 EDBBDLOKAPD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HECHKLBFAFN_JBJICACJPCK_AKMAJKKJCCE_OFFSET))(this, ACDPNIHPDDL, EDBBDLOKAPD);
	}
};
