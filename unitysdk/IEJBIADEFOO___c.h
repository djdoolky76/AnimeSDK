#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define IEJBIADEFOO___C_IMHNLKJFGLK_OFFSET UNITYSDK_OFFSET(0x166BAAE0)
#define IEJBIADEFOO___C_JLKIPDLIBIK_OFFSET UNITYSDK_OFFSET(0x166BA9A0)
#define IEJBIADEFOO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x166BA950)
#define IEJBIADEFOO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x166BA990)

inline static constexpr unsigned int IEJBIADEFOO___c_TypeDefinitionIndex = 66793;

class IEJBIADEFOO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IEJBIADEFOO___c_TypeDefinitionIndex)->GetStaticField(0x540C0);
	}
	static ::System::Action** StaticGet___9__2_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(IEJBIADEFOO___c_TypeDefinitionIndex)->GetStaticField(0x540C8);
	}
	static ::System::Action** StaticGet___9__5_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(IEJBIADEFOO___c_TypeDefinitionIndex)->GetStaticField(0x540D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IEJBIADEFOO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEJBIADEFOO___C__CTOR_OFFSET))(this);
	}

	::System::Void JLKIPDLIBIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEJBIADEFOO___C_JLKIPDLIBIK_OFFSET))(this);
	}

	::System::Void IMHNLKJFGLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEJBIADEFOO___C_IMHNLKJFGLK_OFFSET))(this);
	}
};
