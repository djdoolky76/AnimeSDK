#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class OFIKNGFFHBL;
class OINAHFPGFOM_PIMKKMCAJNL;

#define OINAHFPGFOM_IAIHLPPKLDK_ABOLCIGFIBL_OFFSET UNITYSDK_OFFSET(0x14153300)
#define OINAHFPGFOM_IAIHLPPKLDK__CTOR_OFFSET UNITYSDK_OFFSET(0x141532F0)

inline static constexpr unsigned int OINAHFPGFOM_IAIHLPPKLDK_TypeDefinitionIndex = 82246;

class OINAHFPGFOM_IAIHLPPKLDK : public ::System::Object
{
public:
	::OFIKNGFFHBL* IACDBMFFKFI; // 0x10
	::OINAHFPGFOM_PIMKKMCAJNL* JOKIHLJDNPP; // 0x18
	::System::Int32 NAMACAAMAII; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OINAHFPGFOM_IAIHLPPKLDK__CTOR_OFFSET))(this);
	}

	::System::Void ABOLCIGFIBL(::FNNGPGNPAME* NJHPABIEDFC)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + OINAHFPGFOM_IAIHLPPKLDK_ABOLCIGFIBL_OFFSET))(this, NJHPABIEDFC);
	}
};
