#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHBPLIIMEOP.h"

#define PFELLAKDBHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E47C0)

inline static constexpr unsigned int PFELLAKDBHI_TypeDefinitionIndex = 97256;

class PFELLAKDBHI : public ::MHBPLIIMEOP
{
public:
	::Il2CppArray<::System::UInt32>* BOCAFNFHCLE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFELLAKDBHI__CTOR_OFFSET))(this);
	}
};
