#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define ACHNDGNCMIG___C_ENDEGFEABND_OFFSET UNITYSDK_OFFSET(0x146937E0)
#define ACHNDGNCMIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14693790)
#define ACHNDGNCMIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x146937D0)

inline static constexpr unsigned int ACHNDGNCMIG___c_TypeDefinitionIndex = 87423;

class ACHNDGNCMIG___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::MoleMole::Battle::Entity*>, ::MoleMole::Battle::Entity*>** StaticGet___9__299_1()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::MoleMole::Battle::Entity*>, ::MoleMole::Battle::Entity*>**)Il2CppClass::FromTypeDefinitionIndex(ACHNDGNCMIG___c_TypeDefinitionIndex)->GetStaticField(0x45B10);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ACHNDGNCMIG___c_TypeDefinitionIndex)->GetStaticField(0x45B18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACHNDGNCMIG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHNDGNCMIG___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* ENDEGFEABND(::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::MoleMole::Battle::Entity*> LIAKPCCGNHN)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::MoleMole::Battle::Entity*>))((::PBYTE)hIl2Cpp + ACHNDGNCMIG___C_ENDEGFEABND_OFFSET))(this, LIAKPCCGNHN);
	}
};
