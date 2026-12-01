#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HLKMFMDGLGA___C_LALIHHCFFIJ_OFFSET UNITYSDK_OFFSET(0x1165AE30)
#define HLKMFMDGLGA___C_PLHECFOCBGN_OFFSET UNITYSDK_OFFSET(0x1165AD20)
#define HLKMFMDGLGA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1165ACD0)
#define HLKMFMDGLGA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1165AD10)

inline static constexpr unsigned int HLKMFMDGLGA___c_TypeDefinitionIndex = 78125;

class HLKMFMDGLGA___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__1_3()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HLKMFMDGLGA___c_TypeDefinitionIndex)->GetStaticField(0x4DB80);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HLKMFMDGLGA___c_TypeDefinitionIndex)->GetStaticField(0x4DB88);
	}
	static ::System::Action** StaticGet___9__1_2()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HLKMFMDGLGA___c_TypeDefinitionIndex)->GetStaticField(0x4DB90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HLKMFMDGLGA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKMFMDGLGA___C__CTOR_OFFSET))(this);
	}

	::System::Void PLHECFOCBGN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKMFMDGLGA___C_PLHECFOCBGN_OFFSET))(this);
	}

	::System::Void LALIHHCFFIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKMFMDGLGA___C_LALIHHCFFIJ_OFFSET))(this);
	}
};
