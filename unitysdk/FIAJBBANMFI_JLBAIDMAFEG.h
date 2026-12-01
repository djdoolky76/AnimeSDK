#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FIAJBBANMFI;

#define FIAJBBANMFI_JLBAIDMAFEG_DIHKEMKNCAD_OFFSET UNITYSDK_OFFSET(0x12D5ACA0)
#define FIAJBBANMFI_JLBAIDMAFEG__CTOR_OFFSET UNITYSDK_OFFSET(0x12D5AC90)

inline static constexpr unsigned int FIAJBBANMFI_JLBAIDMAFEG_TypeDefinitionIndex = 83142;

class FIAJBBANMFI_JLBAIDMAFEG : public ::System::Object
{
public:
	::FIAJBBANMFI* FNBOEMNMCMG; // 0x10
	::System::Int32 IFKFKBHFGBE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIAJBBANMFI_JLBAIDMAFEG__CTOR_OFFSET))(this);
	}

	::System::Void DIHKEMKNCAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIAJBBANMFI_JLBAIDMAFEG_DIHKEMKNCAD_OFFSET))(this);
	}
};
