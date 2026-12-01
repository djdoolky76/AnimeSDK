#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class HollowEntityConfig; }
namespace System { template <typename T> class Action_1; }

#define LPLDAAFANDD___C_EHMGGJADLLA_OFFSET UNITYSDK_OFFSET(0x11D5E5D0)
#define LPLDAAFANDD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11D5E580)
#define LPLDAAFANDD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11D5E5C0)

inline static constexpr unsigned int LPLDAAFANDD___c_TypeDefinitionIndex = 40677;

class LPLDAAFANDD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LPLDAAFANDD___c_TypeDefinitionIndex)->GetStaticField(0x46D70);
	}
	static ::System::Action_1<::MoleMole::HollowEntityConfig*>** StaticGet___9__2_0()
	{
		return (::System::Action_1<::MoleMole::HollowEntityConfig*>**)Il2CppClass::FromTypeDefinitionIndex(LPLDAAFANDD___c_TypeDefinitionIndex)->GetStaticField(0x46D78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPLDAAFANDD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLDAAFANDD___C__CTOR_OFFSET))(this);
	}

	::System::Void EHMGGJADLLA(::MoleMole::HollowEntityConfig* LFBNOKMPBLP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowEntityConfig*))((::PBYTE)hIl2Cpp + LPLDAAFANDD___C_EHMGGJADLLA_OFFSET))(this, LFBNOKMPBLP);
	}
};
