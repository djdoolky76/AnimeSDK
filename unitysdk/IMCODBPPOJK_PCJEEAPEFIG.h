#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IMCODBPPOJK_IBJCNOJEAJI;

#define IMCODBPPOJK_PCJEEAPEFIG_CKMANELFDFL_OFFSET UNITYSDK_OFFSET(0x1639A160)
#define IMCODBPPOJK_PCJEEAPEFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1639A150)

inline static constexpr unsigned int IMCODBPPOJK_PCJEEAPEFIG_TypeDefinitionIndex = 52674;

class IMCODBPPOJK_PCJEEAPEFIG : public ::System::Object
{
public:
	::IMCODBPPOJK_IBJCNOJEAJI* JOKIHLJDNPP; // 0x10
	::System::Int32 BKDAIDCNHPH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCODBPPOJK_PCJEEAPEFIG__CTOR_OFFSET))(this);
	}

	::System::Void CKMANELFDFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCODBPPOJK_PCJEEAPEFIG_CKMANELFDFL_OFFSET))(this);
	}
};
