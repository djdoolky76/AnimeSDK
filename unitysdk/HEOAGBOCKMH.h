#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HEOAGBOCKMH_DJICBNBOALF_OFFSET UNITYSDK_OFFSET(0x1FC81980)
#define HEOAGBOCKMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC81D70)

inline static constexpr unsigned int HEOAGBOCKMH_TypeDefinitionIndex = 34954;

class HEOAGBOCKMH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEOAGBOCKMH__CTOR_OFFSET))(this);
	}

	::System::Boolean DJICBNBOALF(::Il2CppArray<::System::Byte>* LDCCKBNJNJI, ::System::Int32 DGCFEFIDDGF, ::System::Int32 PPECIGAEPMB, ::Il2CppArray<::System::Byte>* DPHEBLBMOGO, ::System::Int32 PIPHAKLLJDF, ::System::Int32& FPACFHJNKNB)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HEOAGBOCKMH_DJICBNBOALF_OFFSET))(this, LDCCKBNJNJI, DGCFEFIDDGF, PPECIGAEPMB, DPHEBLBMOGO, PIPHAKLLJDF, FPACFHJNKNB);
	}
};
