#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define EKDCBOMKLLG__CTOR_OFFSET UNITYSDK_OFFSET(0x2102D810)

inline static constexpr unsigned int EKDCBOMKLLG_TypeDefinitionIndex = 29767;

class EKDCBOMKLLG : public ::MPMMLPLOOAO
{
public:
	::Il2CppArray<::System::Byte>* MEHCPKHDPAD; // 0x10
	::System::UInt64 AHNLIGDEBOD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDCBOMKLLG__CTOR_OFFSET))(this);
	}
};
