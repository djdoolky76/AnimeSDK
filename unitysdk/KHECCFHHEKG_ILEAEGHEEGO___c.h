#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MFGAHCEBGLE;
namespace MoleMole::LevelPerform { class DirectKillShakeSetting; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define KHECCFHHEKG_ILEAEGHEEGO___C_PLJHKPDKNIG_OFFSET UNITYSDK_OFFSET(0x135A99B0)
#define KHECCFHHEKG_ILEAEGHEEGO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x135A9960)
#define KHECCFHHEKG_ILEAEGHEEGO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x135A99A0)

inline static constexpr unsigned int KHECCFHHEKG_ILEAEGHEEGO___c_TypeDefinitionIndex = 93461;

class KHECCFHHEKG_ILEAEGHEEGO___c : public ::System::Object
{
public:
	static ::System::Func_3<::MFGAHCEBGLE*, ::System::String*, ::MoleMole::LevelPerform::DirectKillShakeSetting*>** StaticGet___9__18_0()
	{
		return (::System::Func_3<::MFGAHCEBGLE*, ::System::String*, ::MoleMole::LevelPerform::DirectKillShakeSetting*>**)Il2CppClass::FromTypeDefinitionIndex(KHECCFHHEKG_ILEAEGHEEGO___c_TypeDefinitionIndex)->GetStaticField(0x41610);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KHECCFHHEKG_ILEAEGHEEGO___c_TypeDefinitionIndex)->GetStaticField(0x41618);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KHECCFHHEKG_ILEAEGHEEGO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCFHHEKG_ILEAEGHEEGO___C__CTOR_OFFSET))(this);
	}

	::MoleMole::LevelPerform::DirectKillShakeSetting* PLJHKPDKNIG(::MFGAHCEBGLE* MDGNKOIMIDJ, ::System::String* MFNDFGHLPNH)
	{
		return ((::MoleMole::LevelPerform::DirectKillShakeSetting*(*)(::PVOID, ::MFGAHCEBGLE*, ::System::String*))((::PBYTE)hIl2Cpp + KHECCFHHEKG_ILEAEGHEEGO___C_PLJHKPDKNIG_OFFSET))(this, MDGNKOIMIDJ, MFNDFGHLPNH);
	}
};
