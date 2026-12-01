#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define AMJGOLJJJBB_JLBIJPHLDIF_FHMJAGEGKIB_OFFSET UNITYSDK_OFFSET(0x16522D10)
#define AMJGOLJJJBB_JLBIJPHLDIF_MHNIDMAFALG_OFFSET UNITYSDK_OFFSET(0x16522D00)
#define AMJGOLJJJBB_JLBIJPHLDIF__CTOR_OFFSET UNITYSDK_OFFSET(0x16522CF0)

inline static constexpr unsigned int AMJGOLJJJBB_JLBIJPHLDIF_TypeDefinitionIndex = 79409;

class AMJGOLJJJBB_JLBIJPHLDIF : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* HFDCCPOBOJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_JLBIJPHLDIF__CTOR_OFFSET))(this);
	}

	::System::Void MHNIDMAFALG(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_JLBIJPHLDIF_MHNIDMAFALG_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void FHMJAGEGKIB(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_JLBIJPHLDIF_FHMJAGEGKIB_OFFSET))(this, MCEDDBJIHHF);
	}
};
