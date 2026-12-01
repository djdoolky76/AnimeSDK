#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IJLGCMPPHHC;

#define ONEKELPGOOF_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x17B4FD10)
#define ONEKELPGOOF__CTOR_OFFSET UNITYSDK_OFFSET(0x17B4FD00)

inline static constexpr unsigned int ONEKELPGOOF_TypeDefinitionIndex = 86888;

class ONEKELPGOOF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEKELPGOOF__CTOR_OFFSET))(this);
	}

	static ::System::Void CLGJDFILACJ(::IJLGCMPPHHC* FJPPACPHJPO)
	{
		return ((::System::Void(*)(::IJLGCMPPHHC*))((::PBYTE)hIl2Cpp + ONEKELPGOOF_CLGJDFILACJ_OFFSET))(FJPPACPHJPO);
	}
};
