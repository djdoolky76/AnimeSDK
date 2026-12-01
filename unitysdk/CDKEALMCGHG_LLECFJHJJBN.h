#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CDKEALMCGHG_LLECFJHJJBN_GHJBAFBGJGC_OFFSET UNITYSDK_OFFSET(0x17BC80F0)
#define CDKEALMCGHG_LLECFJHJJBN_JKLKBHNCNBP_OFFSET UNITYSDK_OFFSET(0x17BC8140)
#define CDKEALMCGHG_LLECFJHJJBN_JKPKMCJDAAM_OFFSET UNITYSDK_OFFSET(0x17BC8250)
#define CDKEALMCGHG_LLECFJHJJBN_NBPLPBDOEMA_OFFSET UNITYSDK_OFFSET(0x17BC7E70)
#define CDKEALMCGHG_LLECFJHJJBN_PDBICDGFMKL_OFFSET UNITYSDK_OFFSET(0x17BC81F0)
#define CDKEALMCGHG_LLECFJHJJBN__CTOR_OFFSET UNITYSDK_OFFSET(0x17BC80E0)

inline static constexpr unsigned int CDKEALMCGHG_LLECFJHJJBN_TypeDefinitionIndex = 93851;

class CDKEALMCGHG_LLECFJHJJBN : public ::System::Object
{
public:
	::System::Object* OPOFDMMLMAN; // 0x10
	::System::Single NFEGNBIGLNB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDKEALMCGHG_LLECFJHJJBN__CTOR_OFFSET))(this);
	}

	::System::Void JKLKBHNCNBP(::System::Object* ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CDKEALMCGHG_LLECFJHJJBN_JKLKBHNCNBP_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void PDBICDGFMKL(::System::Single PKPFOMJCIGB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CDKEALMCGHG_LLECFJHJJBN_PDBICDGFMKL_OFFSET))(this, PKPFOMJCIGB);
	}

	::System::Void GHJBAFBGJGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDKEALMCGHG_LLECFJHJJBN_GHJBAFBGJGC_OFFSET))(this);
	}

	::System::Boolean JKPKMCJDAAM(::System::Single PKPFOMJCIGB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CDKEALMCGHG_LLECFJHJJBN_JKPKMCJDAAM_OFFSET))(this, PKPFOMJCIGB);
	}

	::System::Single NBPLPBDOEMA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CDKEALMCGHG_LLECFJHJJBN_NBPLPBDOEMA_OFFSET))(this);
	}
};
