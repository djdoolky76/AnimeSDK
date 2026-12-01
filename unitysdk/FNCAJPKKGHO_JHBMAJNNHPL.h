#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
namespace MoleMole { class UIHollowChessPieceParticle; }
namespace MoleMole::Config { class ConfigHollowChessboard_ChessPieceEffect; }
namespace System { class Action; }

#define FNCAJPKKGHO_JHBMAJNNHPL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14067DA0)
#define FNCAJPKKGHO_JHBMAJNNHPL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x140680E0)
#define FNCAJPKKGHO_JHBMAJNNHPL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14068140)
#define FNCAJPKKGHO_JHBMAJNNHPL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x140680F0)
#define FNCAJPKKGHO_JHBMAJNNHPL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14067D90)
#define FNCAJPKKGHO_JHBMAJNNHPL__CTOR_OFFSET UNITYSDK_OFFSET(0x14067D80)

inline static constexpr unsigned int FNCAJPKKGHO_JHBMAJNNHPL_TypeDefinitionIndex = 58014;

class FNCAJPKKGHO_JHBMAJNNHPL : public ::System::Object
{
public:
	::MoleMole::Config::ConfigHollowChessboard_ChessPieceEffect* PJMHBMAEFJP; // 0x10
	::FNCAJPKKGHO* FNBOEMNMCMG; // 0x18
	::MoleMole::UIHollowChessPieceParticle* DLKCDIHDAMM; // 0x20
	::System::Object* JDGPOCBBICN; // 0x28
	::System::Action* ODICOAMIMDA; // 0x30
	::System::Single IOMKFPCBCKH; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x3C
	::System::Single GKLKFKFMECH; // 0x40

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JHBMAJNNHPL__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JHBMAJNNHPL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JHBMAJNNHPL_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JHBMAJNNHPL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JHBMAJNNHPL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JHBMAJNNHPL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
