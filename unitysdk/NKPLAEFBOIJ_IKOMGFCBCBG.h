#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDKEDOKJBNI;
class NKPLAEFBOIJ;

#define NKPLAEFBOIJ_IKOMGFCBCBG_BOPNFCBKMCC_OFFSET UNITYSDK_OFFSET(0x12A292C0)
#define NKPLAEFBOIJ_IKOMGFCBCBG__CTOR_OFFSET UNITYSDK_OFFSET(0x12A292B0)

inline static constexpr unsigned int NKPLAEFBOIJ_IKOMGFCBCBG_TypeDefinitionIndex = 62988;

class NKPLAEFBOIJ_IKOMGFCBCBG : public ::System::Object
{
public:
	::BDKEDOKJBNI* LILMHJPCDDC; // 0x10
	::NKPLAEFBOIJ* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPLAEFBOIJ_IKOMGFCBCBG__CTOR_OFFSET))(this);
	}

	::System::Void BOPNFCBKMCC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPLAEFBOIJ_IKOMGFCBCBG_BOPNFCBKMCC_OFFSET))(this);
	}
};
