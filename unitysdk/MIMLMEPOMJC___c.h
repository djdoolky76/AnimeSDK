#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::LevelPerform { class LevelPerformConfig; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define MIMLMEPOMJC___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1D9FDD10)
#define MIMLMEPOMJC___C_KALGEDGOJIB_OFFSET UNITYSDK_OFFSET(0x1D9FDD50)
#define MIMLMEPOMJC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D9FDCC0)
#define MIMLMEPOMJC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9FDD00)

inline static constexpr unsigned int MIMLMEPOMJC___c_TypeDefinitionIndex = 72186;

class MIMLMEPOMJC___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::LevelPerform::LevelPerformConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::LevelPerform::LevelPerformConfig*>**)Il2CppClass::FromTypeDefinitionIndex(MIMLMEPOMJC___c_TypeDefinitionIndex)->GetStaticField(0x35260);
	}
	static ::System::Func_2<::MoleMole::LevelPerform::LevelPerformConfig*, ::MoleMole::LevelPerform::LevelPerformConfig*>** StaticGet___9__2_2()
	{
		return (::System::Func_2<::MoleMole::LevelPerform::LevelPerformConfig*, ::MoleMole::LevelPerform::LevelPerformConfig*>**)Il2CppClass::FromTypeDefinitionIndex(MIMLMEPOMJC___c_TypeDefinitionIndex)->GetStaticField(0x35268);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MIMLMEPOMJC___c_TypeDefinitionIndex)->GetStaticField(0x35270);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIMLMEPOMJC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMLMEPOMJC___C__CTOR_OFFSET))(this);
	}

	::MoleMole::LevelPerform::LevelPerformConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::LevelPerform::LevelPerformConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMLMEPOMJC___C_IMIGBAIBALI_OFFSET))(this);
	}

	::MoleMole::LevelPerform::LevelPerformConfig* KALGEDGOJIB(::MoleMole::LevelPerform::LevelPerformConfig* HBJOMBHDEDL)
	{
		return ((::MoleMole::LevelPerform::LevelPerformConfig*(*)(::PVOID, ::MoleMole::LevelPerform::LevelPerformConfig*))((::PBYTE)hIl2Cpp + MIMLMEPOMJC___C_KALGEDGOJIB_OFFSET))(this, HBJOMBHDEDL);
	}
};
