#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
namespace System { class String; }

#define LBGPGMGNNPN_JJEMFHHBKIM_EIBPCNHKOGD_OFFSET UNITYSDK_OFFSET(0x168EF110)
#define LBGPGMGNNPN_JJEMFHHBKIM__CTOR_OFFSET UNITYSDK_OFFSET(0x168EF100)

inline static constexpr unsigned int LBGPGMGNNPN_JJEMFHHBKIM_TypeDefinitionIndex = 77192;

class LBGPGMGNNPN_JJEMFHHBKIM : public ::System::Object
{
public:
	::System::String* NEMKIJAJPDC; // 0x10
	::System::Boolean MLIMCFCNBHP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBGPGMGNNPN_JJEMFHHBKIM__CTOR_OFFSET))(this);
	}

	::System::Void EIBPCNHKOGD(::BIAANHHBLCC* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BIAANHHBLCC*))((::PBYTE)hIl2Cpp + LBGPGMGNNPN_JJEMFHHBKIM_EIBPCNHKOGD_OFFSET))(this, KGJJFADDCOI);
	}
};
