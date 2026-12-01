#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IONKFDGNFHH.h"

class ALLBJJHGHED;
class IOLONIJGODF;
class KMPANGCGNGM;

#define CMFCNMFDDKG_DLDFPBPDDBA_OFFSET UNITYSDK_OFFSET(0x176369E0)
#define CMFCNMFDDKG_HFCNJDJPENO_OFFSET UNITYSDK_OFFSET(0x17636D80)
#define CMFCNMFDDKG__CTOR_OFFSET UNITYSDK_OFFSET(0x17636920)

inline static constexpr unsigned int CMFCNMFDDKG_TypeDefinitionIndex = 42230;

class CMFCNMFDDKG : public ::IONKFDGNFHH
{
public:
	::IOLONIJGODF* AMGEJEFKMPB; // 0x58
	::KMPANGCGNGM* PKDJFHDIODI; // 0x60

	::System::Void _ctor(::ALLBJJHGHED* GIOEMIOJGDC)
	{
		return ((::System::Void(*)(::PVOID, ::ALLBJJHGHED*))((::PBYTE)hIl2Cpp + CMFCNMFDDKG__CTOR_OFFSET))(this, GIOEMIOJGDC);
	}

	::System::Void DLDFPBPDDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFCNMFDDKG_DLDFPBPDDBA_OFFSET))(this);
	}

	::System::Void HFCNJDJPENO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFCNMFDDKG_HFCNJDJPENO_OFFSET))(this);
	}
};
