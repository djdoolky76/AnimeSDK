#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define MONBCBMIMFC___C_INOEMDCLNCP_OFFSET UNITYSDK_OFFSET(0x13DF5670)
#define MONBCBMIMFC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13DF5620)
#define MONBCBMIMFC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF5660)

inline static constexpr unsigned int MONBCBMIMFC___c_TypeDefinitionIndex = 60403;

class MONBCBMIMFC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MONBCBMIMFC___c_TypeDefinitionIndex)->GetStaticField(0x35300);
	}
	static ::MBEPEBFDHGC_HDDFEHJDLOC** StaticGet___9__20_1()
	{
		return (::MBEPEBFDHGC_HDDFEHJDLOC**)Il2CppClass::FromTypeDefinitionIndex(MONBCBMIMFC___c_TypeDefinitionIndex)->GetStaticField(0x35308);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONBCBMIMFC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC___C__CTOR_OFFSET))(this);
	}

	::System::Void INOEMDCLNCP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC___C_INOEMDCLNCP_OFFSET))(this, OOFOCBNMLHG);
	}
};
