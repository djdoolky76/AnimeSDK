#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EMBCCJABMBE;
class OFIKNGFFHBL;

#define EMBCCJABMBE_OECLEDPCDAE_EJBFDPBBGPI_OFFSET UNITYSDK_OFFSET(0x16126780)
#define EMBCCJABMBE_OECLEDPCDAE_ODOHBKOJFDL_OFFSET UNITYSDK_OFFSET(0x16126890)
#define EMBCCJABMBE_OECLEDPCDAE_OFMPHCCPAGC_OFFSET UNITYSDK_OFFSET(0x16126680)
#define EMBCCJABMBE_OECLEDPCDAE__CTOR_OFFSET UNITYSDK_OFFSET(0x16126670)

inline static constexpr unsigned int EMBCCJABMBE_OECLEDPCDAE_TypeDefinitionIndex = 91367;

class EMBCCJABMBE_OECLEDPCDAE : public ::System::Object
{
public:
	::OFIKNGFFHBL* ADPPGGFDDMP; // 0x10
	::EMBCCJABMBE* FNBOEMNMCMG; // 0x18
	::System::Int32 LODGKPNOLLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBCCJABMBE_OECLEDPCDAE__CTOR_OFFSET))(this);
	}

	::System::Single OFMPHCCPAGC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBCCJABMBE_OECLEDPCDAE_OFMPHCCPAGC_OFFSET))(this);
	}

	::System::Void EJBFDPBBGPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBCCJABMBE_OECLEDPCDAE_EJBFDPBBGPI_OFFSET))(this);
	}

	::System::Object* ODOHBKOJFDL()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBCCJABMBE_OECLEDPCDAE_ODOHBKOJFDL_OFFSET))(this);
	}
};
