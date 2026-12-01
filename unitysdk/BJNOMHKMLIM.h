#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBFGKMFMBMG.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BJNOMHKMLIM_BACGNJPAOKB_OFFSET UNITYSDK_OFFSET(0x17FE11F0)
#define BJNOMHKMLIM_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x17FE0F40)
#define BJNOMHKMLIM_GGEPEBODNFN_OFFSET UNITYSDK_OFFSET(0x17FE1200)
#define BJNOMHKMLIM_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x17FE0A10)
#define BJNOMHKMLIM__CTOR_OFFSET UNITYSDK_OFFSET(0x17FE09A0)

inline static constexpr unsigned int BJNOMHKMLIM_TypeDefinitionIndex = 67652;

class BJNOMHKMLIM : public ::BBFGKMFMBMG
{
public:
	::System::Void _ctor(::System::Int32 LCEPGOEFNCI, ::System::Boolean DIODGMEJJHF, ::System::Action* AAPACEFDDOC, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Battle::Entity*>* KNFCPJKNOFK, ::System::Int32 CKNGLBNMHIA, ::System::Nullable_1<::System::Boolean> KEAEGJHFILF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Battle::Entity*>*, ::System::Int32, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + BJNOMHKMLIM__CTOR_OFFSET))(this, LCEPGOEFNCI, DIODGMEJJHF, AAPACEFDDOC, KNFCPJKNOFK, CKNGLBNMHIA, KEAEGJHFILF);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNOMHKMLIM_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNOMHKMLIM_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void BACGNJPAOKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNOMHKMLIM_BACGNJPAOKB_OFFSET))(this);
	}

	::System::Void GGEPEBODNFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNOMHKMLIM_GGEPEBODNFN_OFFSET))(this);
	}
};
