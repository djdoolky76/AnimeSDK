#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define BHLCPIMJBHJ___C_EGJOIBHPBPH_OFFSET UNITYSDK_OFFSET(0x16768AF0)
#define BHLCPIMJBHJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16768AA0)
#define BHLCPIMJBHJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16768AE0)

inline static constexpr unsigned int BHLCPIMJBHJ___c_TypeDefinitionIndex = 68525;

class BHLCPIMJBHJ___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HDDFEHJDLOC** StaticGet___9__104_1()
	{
		return (::MBEPEBFDHGC_HDDFEHJDLOC**)Il2CppClass::FromTypeDefinitionIndex(BHLCPIMJBHJ___c_TypeDefinitionIndex)->GetStaticField(0x32720);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BHLCPIMJBHJ___c_TypeDefinitionIndex)->GetStaticField(0x32728);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BHLCPIMJBHJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLCPIMJBHJ___C__CTOR_OFFSET))(this);
	}

	::System::Void EGJOIBHPBPH(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BHLCPIMJBHJ___C_EGJOIBHPBPH_OFFSET))(this, MGGDCJKMBEP);
	}
};
