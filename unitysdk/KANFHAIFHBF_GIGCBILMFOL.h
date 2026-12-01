#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KANFHAIFHBF;

#define KANFHAIFHBF_GIGCBILMFOL_INFDDLKBKOA_OFFSET UNITYSDK_OFFSET(0x15B3E2C0)
#define KANFHAIFHBF_GIGCBILMFOL_LIEALDCCOHN_OFFSET UNITYSDK_OFFSET(0x15B3E390)
#define KANFHAIFHBF_GIGCBILMFOL_PBKJAAHOGDA_OFFSET UNITYSDK_OFFSET(0x15B3E300)
#define KANFHAIFHBF_GIGCBILMFOL__CTOR_OFFSET UNITYSDK_OFFSET(0x15B3E2B0)

inline static constexpr unsigned int KANFHAIFHBF_GIGCBILMFOL_TypeDefinitionIndex = 78229;

class KANFHAIFHBF_GIGCBILMFOL : public ::System::Object
{
public:
	::KANFHAIFHBF* FNBOEMNMCMG; // 0x10
	::System::Single FMFNCMCILOL; // 0x18
	::System::Int32 BPBNHFDCDJD; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KANFHAIFHBF_GIGCBILMFOL__CTOR_OFFSET))(this);
	}

	::System::Void INFDDLKBKOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KANFHAIFHBF_GIGCBILMFOL_INFDDLKBKOA_OFFSET))(this);
	}

	::System::Void PBKJAAHOGDA(::System::Single LCMEEOLHOKG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KANFHAIFHBF_GIGCBILMFOL_PBKJAAHOGDA_OFFSET))(this, LCMEEOLHOKG);
	}

	::System::Single LIEALDCCOHN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KANFHAIFHBF_GIGCBILMFOL_LIEALDCCOHN_OFFSET))(this);
	}
};
