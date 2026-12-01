#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNPGHDIMGDA;

#define IMAEBKBIBPN_FNLNONFBKIJ_JEPGKDKINJI_OFFSET UNITYSDK_OFFSET(0x15613950)
#define IMAEBKBIBPN_FNLNONFBKIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15613940)

inline static constexpr unsigned int IMAEBKBIBPN_FNLNONFBKIJ_TypeDefinitionIndex = 62877;

class IMAEBKBIBPN_FNLNONFBKIJ : public ::System::Object
{
public:
	::FNPGHDIMGDA* AGFHDBBAGAB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAEBKBIBPN_FNLNONFBKIJ__CTOR_OFFSET))(this);
	}

	::System::Void JEPGKDKINJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAEBKBIBPN_FNLNONFBKIJ_JEPGKDKINJI_OFFSET))(this);
	}
};
