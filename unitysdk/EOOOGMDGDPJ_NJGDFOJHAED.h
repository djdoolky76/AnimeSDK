#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCDKDPFBJEG;
namespace System { class String; }

#define EOOOGMDGDPJ_NJGDFOJHAED_MOIFPNIJDIK_OFFSET UNITYSDK_OFFSET(0x1BAE1EF0)
#define EOOOGMDGDPJ_NJGDFOJHAED__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAE1EE0)

inline static constexpr unsigned int EOOOGMDGDPJ_NJGDFOJHAED_TypeDefinitionIndex = 82857;

class EOOOGMDGDPJ_NJGDFOJHAED : public ::System::Object
{
public:
	::System::String* NEMKIJAJPDC; // 0x10
	::JCDKDPFBJEG* ILMBBAJJKMH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOOGMDGDPJ_NJGDFOJHAED__CTOR_OFFSET))(this);
	}

	::System::Void MOIFPNIJDIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOOGMDGDPJ_NJGDFOJHAED_MOIFPNIJDIK_OFFSET))(this);
	}
};
