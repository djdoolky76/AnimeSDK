#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class MHHFNNOLKEB;
namespace System { template <typename T1, typename T2> class Func_2; }

#define PCEGJGPEFEJ___C_KNMPMBOABKM_OFFSET UNITYSDK_OFFSET(0x1C187AF0)
#define PCEGJGPEFEJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C187AA0)
#define PCEGJGPEFEJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C187AE0)

inline static constexpr unsigned int PCEGJGPEFEJ___c_TypeDefinitionIndex = 62365;

class PCEGJGPEFEJ___c : public ::System::Object
{
public:
	static ::System::Func_2<::MHHFNNOLKEB*, ::MoleMole::HollowChessboard::HollowCell>** StaticGet___9__2_0()
	{
		return (::System::Func_2<::MHHFNNOLKEB*, ::MoleMole::HollowChessboard::HollowCell>**)Il2CppClass::FromTypeDefinitionIndex(PCEGJGPEFEJ___c_TypeDefinitionIndex)->GetStaticField(0x51640);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PCEGJGPEFEJ___c_TypeDefinitionIndex)->GetStaticField(0x51648);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCEGJGPEFEJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEGJGPEFEJ___C__CTOR_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowCell KNMPMBOABKM(::MHHFNNOLKEB* PCFDCCAFEGO)
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID, ::MHHFNNOLKEB*))((::PBYTE)hIl2Cpp + PCEGJGPEFEJ___C_KNMPMBOABKM_OFFSET))(this, PCFDCCAFEGO);
	}
};
