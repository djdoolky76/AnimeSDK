#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class BLDNFJEHLPO;
class IIIDIAOACIK;
class NIIOFIBHEMD;
class OKNHMBFBIJL;

#define BMDBNIIMFNL__CTOR_OFFSET UNITYSDK_OFFSET(0x181AADE0)

inline static constexpr unsigned int BMDBNIIMFNL_TypeDefinitionIndex = 58934;

class BMDBNIIMFNL : public ::System::Object
{
public:
	::BLDNFJEHLPO* PHGIFMLLJDK; // 0x10
	::NIIOFIBHEMD* NBFEHCIPJDG; // 0x18
	::ANBNOOBJMOD* NIHBKEBEOCF; // 0x20
	::OKNHMBFBIJL* BCOBOBNPMPC; // 0x28
	::System::Int32 DHNIHGLEAIP; // 0x30
	::System::Boolean GLLLIFEIBNJ; // 0x34
	::System::Byte _padding0[0x3];
	::System::Int32 FMAOCMMCMCM; // 0x38

	::System::Void _ctor(::IIIDIAOACIK* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::IIIDIAOACIK*))((::PBYTE)hIl2Cpp + BMDBNIIMFNL__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}
};
