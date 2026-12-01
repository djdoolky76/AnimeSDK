#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JMOBEEGOAEP;

#define DFNHAEIEOFC_HMGJMFGCKOA_OMLHCFDNNEL_OFFSET UNITYSDK_OFFSET(0x19A0DF70)
#define DFNHAEIEOFC_HMGJMFGCKOA__CTOR_OFFSET UNITYSDK_OFFSET(0x19A0DF60)

inline static constexpr unsigned int DFNHAEIEOFC_HMGJMFGCKOA_TypeDefinitionIndex = 61005;

class DFNHAEIEOFC_HMGJMFGCKOA : public ::System::Object
{
public:
	::JMOBEEGOAEP* NOFBEFIBJOA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNHAEIEOFC_HMGJMFGCKOA__CTOR_OFFSET))(this);
	}

	::System::Void OMLHCFDNNEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNHAEIEOFC_HMGJMFGCKOA_OMLHCFDNNEL_OFFSET))(this);
	}
};
