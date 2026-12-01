#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ICDNPGMAIKH;

#define BKFDBAJKHHI_COEANOBEELF_OFFSET UNITYSDK_OFFSET(0x17473800)
#define BKFDBAJKHHI__CTOR_OFFSET UNITYSDK_OFFSET(0x174737F0)

inline static constexpr unsigned int BKFDBAJKHHI_TypeDefinitionIndex = 96712;

class BKFDBAJKHHI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFDBAJKHHI__CTOR_OFFSET))(this);
	}

	static ::System::Void COEANOBEELF(::ICDNPGMAIKH* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::ICDNPGMAIKH*))((::PBYTE)hIl2Cpp + BKFDBAJKHHI_COEANOBEELF_OFFSET))(HJONGEBNAHE);
	}
};
