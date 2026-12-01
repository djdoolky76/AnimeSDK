#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/UIInLevelSkillButtonZiplineChangeChildWindowController_Mode.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define EAEKJOAIHDL___C_AAOAECNGGOI_OFFSET UNITYSDK_OFFSET(0x15BDCDE0)
#define EAEKJOAIHDL___C_BFNEHGIIHGJ_OFFSET UNITYSDK_OFFSET(0x15BDCE60)
#define EAEKJOAIHDL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15BDCD90)
#define EAEKJOAIHDL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15BDCDD0)

inline static constexpr unsigned int EAEKJOAIHDL___c_TypeDefinitionIndex = 62193;

class EAEKJOAIHDL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EAEKJOAIHDL___c_TypeDefinitionIndex)->GetStaticField(0x4A900);
	}
	static ::System::Func_1<::MoleMole::EntityHandle>** StaticGet___9__29_0()
	{
		return (::System::Func_1<::MoleMole::EntityHandle>**)Il2CppClass::FromTypeDefinitionIndex(EAEKJOAIHDL___c_TypeDefinitionIndex)->GetStaticField(0x4A908);
	}
	static ::System::Func_1<::System::Object*>** StaticGet___9__29_1()
	{
		return (::System::Func_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(EAEKJOAIHDL___c_TypeDefinitionIndex)->GetStaticField(0x4A910);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EAEKJOAIHDL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEKJOAIHDL___C__CTOR_OFFSET))(this);
	}

	::MoleMole::EntityHandle AAOAECNGGOI()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEKJOAIHDL___C_AAOAECNGGOI_OFFSET))(this);
	}

	::MoleMole::UIInLevelSkillButtonZiplineChangeChildWindowController_Mode BFNEHGIIHGJ()
	{
		return ((::MoleMole::UIInLevelSkillButtonZiplineChangeChildWindowController_Mode(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEKJOAIHDL___C_BFNEHGIIHGJ_OFFSET))(this);
	}
};
