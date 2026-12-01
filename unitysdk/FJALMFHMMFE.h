#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBDIALPFCCE.h"

#define FJALMFHMMFE_DILCBNPGMDD_OFFSET UNITYSDK_OFFSET(0x15742F90)
#define FJALMFHMMFE_NIJBGBIHJII_OFFSET UNITYSDK_OFFSET(0x15743050)
#define FJALMFHMMFE__CTOR_OFFSET UNITYSDK_OFFSET(0x15742F00)

inline static constexpr unsigned int FJALMFHMMFE_TypeDefinitionIndex = 57513;

class FJALMFHMMFE : public ::OBDIALPFCCE
{
public:
	::System::Void _ctor(::System::Int32 IGDADEKCFMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJALMFHMMFE__CTOR_OFFSET))(this, IGDADEKCFMG);
	}

	::System::Void DILCBNPGMDD(::System::Int32 BMMHLONABNJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJALMFHMMFE_DILCBNPGMDD_OFFSET))(this, BMMHLONABNJ);
	}

	::System::Void NIJBGBIHJII(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJALMFHMMFE_NIJBGBIHJII_OFFSET))(this, JHCNJMPAMGC);
	}
};
