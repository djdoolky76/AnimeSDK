#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PKOKKJOKBBL_DJICBNBOALF_OFFSET UNITYSDK_OFFSET(0x1FC8C460)
#define PKOKKJOKBBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC8C610)

inline static constexpr unsigned int PKOKKJOKBBL_TypeDefinitionIndex = 35025;

class PKOKKJOKBBL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOKKJOKBBL__CTOR_OFFSET))(this);
	}

	::System::Boolean DJICBNBOALF(::Il2CppArray<::System::Byte>* LDCCKBNJNJI, ::System::Int32 DGCFEFIDDGF, ::System::Int32 PPECIGAEPMB, ::Il2CppArray<::System::Byte>* DPHEBLBMOGO, ::System::Int32 PIPHAKLLJDF, ::System::Int32& FPACFHJNKNB)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PKOKKJOKBBL_DJICBNBOALF_OFFSET))(this, LDCCKBNJNJI, DGCFEFIDDGF, PPECIGAEPMB, DPHEBLBMOGO, PIPHAKLLJDF, FPACFHJNKNB);
	}
};
