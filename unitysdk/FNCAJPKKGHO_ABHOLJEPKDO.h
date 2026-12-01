#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigHollowChessboard_BigTVMoveFireEffect_RuntimeEffectInfo.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;

#define FNCAJPKKGHO_ABHOLJEPKDO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1BFD36B0)
#define FNCAJPKKGHO_ABHOLJEPKDO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1BFD38C0)
#define FNCAJPKKGHO_ABHOLJEPKDO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1BFD3920)
#define FNCAJPKKGHO_ABHOLJEPKDO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1BFD38D0)
#define FNCAJPKKGHO_ABHOLJEPKDO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1BFD36A0)
#define FNCAJPKKGHO_ABHOLJEPKDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFD3690)

inline static constexpr unsigned int FNCAJPKKGHO_ABHOLJEPKDO_TypeDefinitionIndex = 58039;

class FNCAJPKKGHO_ABHOLJEPKDO : public ::System::Object
{
public:
	::FNCAJPKKGHO* FNBOEMNMCMG; // 0x10
	::MoleMole::Config::ConfigHollowChessboard_BigTVMoveFireEffect_RuntimeEffectInfo PJMHBMAEFJP; // 0x18
	::System::Object* JDGPOCBBICN; // 0x50
	::System::Single OBGNHPKGLKP; // 0x58
	::System::Int32 MKKFGKAKCJO; // 0x5C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_ABHOLJEPKDO__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_ABHOLJEPKDO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_ABHOLJEPKDO_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_ABHOLJEPKDO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_ABHOLJEPKDO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_ABHOLJEPKDO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
