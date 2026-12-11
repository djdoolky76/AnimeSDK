#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BD87DCE3192E50FD.h"

class BBF2011B6F3F80AB;
namespace System { class String; }
namespace System::Reflection { class FieldInfo; }

#define F901C23471CD10C9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x145CDB40)
#define F901C23471CD10C9_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x145CDB90)
#define F901C23471CD10C9_EBBE46AB78B19068_OFFSET UNITYSDK_OFFSET(0x145CDB30)
#define F901C23471CD10C9__CTOR_OFFSET UNITYSDK_OFFSET(0x145CDB20)

inline static constexpr unsigned int F901C23471CD10C9_TypeDefinitionIndex = 55182;

class F901C23471CD10C9 : public ::BD87DCE3192E50FD
{
public:
	::System::Void _ctor(::System::Reflection::FieldInfo* AFE21B5EA2CE9E97)
	{
		return ((::System::Void(*)(::PVOID, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + F901C23471CD10C9__CTOR_OFFSET))(this, AFE21B5EA2CE9E97);
	}

	::System::Int32 EBBE46AB78B19068()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F901C23471CD10C9_EBBE46AB78B19068_OFFSET))(this);
	}

	::System::Int32 A7534EF53CEEEB06(::BBF2011B6F3F80AB* F5DF2CCC7A82976F)
	{
		return ((::System::Int32(*)(::PVOID, ::BBF2011B6F3F80AB*))((::PBYTE)hIl2Cpp + F901C23471CD10C9_A7534EF53CEEEB06_OFFSET))(this, F5DF2CCC7A82976F);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F901C23471CD10C9_B0E40682D40B51C8_OFFSET))(this);
	}
};
