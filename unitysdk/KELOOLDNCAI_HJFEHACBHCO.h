#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/MonsterFunctionType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KELOOLDNCAI_HJFEHACBHCO__CTOR_OFFSET UNITYSDK_OFFSET(0x19EFB700)

inline static constexpr unsigned int KELOOLDNCAI_HJFEHACBHCO_TypeDefinitionIndex = 56240;

class KELOOLDNCAI_HJFEHACBHCO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* OAEHLEDMKOM; // 0x10
	::System::UInt32 NAMFNHPEMCL; // 0x18
	::System::Int32 JAOJEDCCMND; // 0x1C
	::MoleMole::Config::MonsterFunctionType OJLAMEENEDJ; // 0x20
	::System::UInt32 PIGFMHLMMBA; // 0x24
	::System::Single MNCCEHABPPN; // 0x28
	::System::Boolean PPEGCIIAJLN; // 0x2C
	::System::Byte _padding0[0x3];
	::MoleMole::Config::MonsterFunctionType ALGBGMEGGPM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KELOOLDNCAI_HJFEHACBHCO__CTOR_OFFSET))(this);
	}
};
