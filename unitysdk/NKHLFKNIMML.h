#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIGMKIAJGMI.h"

#define NKHLFKNIMML_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11EF26C0)
#define NKHLFKNIMML_JJJPEKHPPDN_OFFSET UNITYSDK_OFFSET(0x11EF2670)
#define NKHLFKNIMML_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x11EF2760)
#define NKHLFKNIMML__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF2750)

inline static constexpr unsigned int NKHLFKNIMML_TypeDefinitionIndex = 44791;

class NKHLFKNIMML : public ::EIGMKIAJGMI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKHLFKNIMML__CTOR_OFFSET))(this);
	}

	::System::Void JJJPEKHPPDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKHLFKNIMML_JJJPEKHPPDN_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKHLFKNIMML_DISPOSE_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKHLFKNIMML_LHNHHEDFPIK_OFFSET))(this);
	}
};
