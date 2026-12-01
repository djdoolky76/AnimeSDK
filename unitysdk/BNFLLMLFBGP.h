#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BNFLLMLFBGP_CJOLBNCDEBG_OFFSET UNITYSDK_OFFSET(0x1D6701A0)
#define BNFLLMLFBGP_PJPJADALDIA_OFFSET UNITYSDK_OFFSET(0x1D670190)
#define BNFLLMLFBGP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6701B0)

inline static constexpr unsigned int BNFLLMLFBGP_TypeDefinitionIndex = 54230;

class BNFLLMLFBGP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNFLLMLFBGP__CTOR_OFFSET))(this);
	}

	::System::Boolean PJPJADALDIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNFLLMLFBGP_PJPJADALDIA_OFFSET))(this);
	}

	::System::Boolean CJOLBNCDEBG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNFLLMLFBGP_CJOLBNCDEBG_OFFSET))(this);
	}
};
