#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KFPLIBLCPLG___C_AEPHNOPHEMB_OFFSET UNITYSDK_OFFSET(0x17949A60)
#define KFPLIBLCPLG___C_MOAKDKPACHL_OFFSET UNITYSDK_OFFSET(0x17949A50)
#define KFPLIBLCPLG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17949A00)
#define KFPLIBLCPLG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17949A40)

inline static constexpr unsigned int KFPLIBLCPLG___c_TypeDefinitionIndex = 88437;

class KFPLIBLCPLG___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__10_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KFPLIBLCPLG___c_TypeDefinitionIndex)->GetStaticField(0x46BA0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KFPLIBLCPLG___c_TypeDefinitionIndex)->GetStaticField(0x46BA8);
	}
	static ::System::Action** StaticGet___9__21_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KFPLIBLCPLG___c_TypeDefinitionIndex)->GetStaticField(0x46BB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFPLIBLCPLG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPLIBLCPLG___C__CTOR_OFFSET))(this);
	}

	::System::Void MOAKDKPACHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPLIBLCPLG___C_MOAKDKPACHL_OFFSET))(this);
	}

	::System::Void AEPHNOPHEMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPLIBLCPLG___C_AEPHNOPHEMB_OFFSET))(this);
	}
};
