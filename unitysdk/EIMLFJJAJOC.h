#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

class IGODBHAHELN;
namespace System { class String; }

#define EIMLFJJAJOC__CTOR_OFFSET UNITYSDK_OFFSET(0x21366A40)

inline static constexpr unsigned int EIMLFJJAJOC_TypeDefinitionIndex = 18829;

class EIMLFJJAJOC : public ::System::Exception
{
public:
	::System::String* NEMKIJAJPDC; // 0x88
	::System::String* CIJIECGEELB; // 0x90

	::System::Void _ctor(::IGODBHAHELN* CAOEFMLLOBH, ::System::String* CIJIECGEELB)
	{
		return ((::System::Void(*)(::PVOID, ::IGODBHAHELN*, ::System::String*))((::PBYTE)hIl2Cpp + EIMLFJJAJOC__CTOR_OFFSET))(this, CAOEFMLLOBH, CIJIECGEELB);
	}
};
