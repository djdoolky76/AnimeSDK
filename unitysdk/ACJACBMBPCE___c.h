#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T> class Comparison_1; }

#define ACJACBMBPCE___C_IGMKIBELHEE_OFFSET UNITYSDK_OFFSET(0x14496C90)
#define ACJACBMBPCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14496C40)
#define ACJACBMBPCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14496C80)

inline static constexpr unsigned int ACJACBMBPCE___c_TypeDefinitionIndex = 68069;

class ACJACBMBPCE___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::MoleMole::Battle::Entity*>** StaticGet___9__105_0()
	{
		return (::System::Comparison_1<::MoleMole::Battle::Entity*>**)Il2CppClass::FromTypeDefinitionIndex(ACJACBMBPCE___c_TypeDefinitionIndex)->GetStaticField(0x4EB60);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ACJACBMBPCE___c_TypeDefinitionIndex)->GetStaticField(0x4EB68);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACJACBMBPCE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACJACBMBPCE___C__CTOR_OFFSET))(this);
	}

	::System::Int32 IGMKIBELHEE(::MoleMole::Battle::Entity* BIHHKHECHJD, ::MoleMole::Battle::Entity* EMBCCFFINGA)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ACJACBMBPCE___C_IGMKIBELHEE_OFFSET))(this, BIHHKHECHJD, EMBCCFFINGA);
	}
};
