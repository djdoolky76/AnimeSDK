#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPBOHGKDBNM;
class JCLOKDEPJPI;
namespace MoleMole { class UICoopLevelRewardRowWidgetController_Context; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Converter_2; }
namespace System { template <typename T> class Func_1; }

#define ABFJKBGBJON___C_ENMFFLHDFBA_OFFSET UNITYSDK_OFFSET(0x1CE623B0)
#define ABFJKBGBJON___C_IBKGEHLJNFL_OFFSET UNITYSDK_OFFSET(0x1CE62350)
#define ABFJKBGBJON___C_JOGBCCGMDGC_OFFSET UNITYSDK_OFFSET(0x1CE623C0)
#define ABFJKBGBJON___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CE62300)
#define ABFJKBGBJON___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE62340)

inline static constexpr unsigned int ABFJKBGBJON___c_TypeDefinitionIndex = 83022;

class ABFJKBGBJON___c : public ::System::Object
{
public:
	static ::System::Converter_2<::EPBOHGKDBNM*, ::System::Object*>** StaticGet___9__19_0()
	{
		return (::System::Converter_2<::EPBOHGKDBNM*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ABFJKBGBJON___c_TypeDefinitionIndex)->GetStaticField(0x2FA90);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ABFJKBGBJON___c_TypeDefinitionIndex)->GetStaticField(0x2FA98);
	}
	static ::System::Action** StaticGet___9__14_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(ABFJKBGBJON___c_TypeDefinitionIndex)->GetStaticField(0x2FAA0);
	}
	static ::System::Func_1<::JCLOKDEPJPI*>** StaticGet___9__12_1()
	{
		return (::System::Func_1<::JCLOKDEPJPI*>**)Il2CppClass::FromTypeDefinitionIndex(ABFJKBGBJON___c_TypeDefinitionIndex)->GetStaticField(0x2FAA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABFJKBGBJON___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFJKBGBJON___C__CTOR_OFFSET))(this);
	}

	::MoleMole::UICoopLevelRewardRowWidgetController_Context* IBKGEHLJNFL(::EPBOHGKDBNM* CLNKAKKJGIA)
	{
		return ((::MoleMole::UICoopLevelRewardRowWidgetController_Context*(*)(::PVOID, ::EPBOHGKDBNM*))((::PBYTE)hIl2Cpp + ABFJKBGBJON___C_IBKGEHLJNFL_OFFSET))(this, CLNKAKKJGIA);
	}

	::JCLOKDEPJPI* ENMFFLHDFBA()
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFJKBGBJON___C_ENMFFLHDFBA_OFFSET))(this);
	}

	::System::Void JOGBCCGMDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFJKBGBJON___C_JOGBCCGMDGC_OFFSET))(this);
	}
};
