#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define OBBINNCOCJL_LJOPGFBKBJN_EJLNOHNJNGN_OFFSET UNITYSDK_OFFSET(0x1291B500)
#define OBBINNCOCJL_LJOPGFBKBJN_ENHDMFIDDOK_OFFSET UNITYSDK_OFFSET(0x1291B4F0)
#define OBBINNCOCJL_LJOPGFBKBJN__CTOR_OFFSET UNITYSDK_OFFSET(0x1291B4E0)

inline static constexpr unsigned int OBBINNCOCJL_LJOPGFBKBJN_TypeDefinitionIndex = 89950;

class OBBINNCOCJL_LJOPGFBKBJN : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBINNCOCJL_LJOPGFBKBJN__CTOR_OFFSET))(this);
	}

	::System::Void ENHDMFIDDOK(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_LJOPGFBKBJN_ENHDMFIDDOK_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void EJLNOHNJNGN(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_LJOPGFBKBJN_EJLNOHNJNGN_OFFSET))(this, OOFOCBNMLHG);
	}
};
