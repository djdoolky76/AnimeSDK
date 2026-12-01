#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DACILFEAKOF;
class HHKKFMGBINL;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class MonoGamepadNestedListDelegate; }

#define BBNCNJJCOIN_GJNCNCAOBAD_OFFSET UNITYSDK_OFFSET(0x179F64B0)
#define BBNCNJJCOIN__CTOR_OFFSET UNITYSDK_OFFSET(0x179F64A0)

inline static constexpr unsigned int BBNCNJJCOIN_TypeDefinitionIndex = 62355;

class BBNCNJJCOIN : public ::System::Object
{
public:
	::MoleMole::MonoGamepadNavigatableList* GONOBMPHPFA; // 0x10
	::HHKKFMGBINL* PPBAKAFHNHJ; // 0x18
	::DACILFEAKOF* LJCBHDIOOEK; // 0x20
	::MoleMole::MonoGamepadNestedListDelegate* CDEFCGNNPPN; // 0x28
	::System::Boolean FEMKPCHHNID; // 0x30
	::System::Boolean HFJHNDGODJI; // 0x31
	::System::Byte _padding0[0x2];
	::System::Int32 DCLACKGOBAE; // 0x34
	::System::Int32 NPPMJHLGOCH; // 0x38
	::System::Single AMICPBIJLJC; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNCNJJCOIN__CTOR_OFFSET))(this);
	}

	::MoleMole::MonoGamepadNavigatableList* GJNCNCAOBAD()
	{
		return ((::MoleMole::MonoGamepadNavigatableList*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNCNJJCOIN_GJNCNCAOBAD_OFFSET))(this);
	}
};
