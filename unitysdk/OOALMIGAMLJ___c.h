#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FKGOKCCLNHN;
namespace System { template <typename T> class Action_1; }

#define OOALMIGAMLJ___C_MOFEFAGNKFA_OFFSET UNITYSDK_OFFSET(0x143F8E50)
#define OOALMIGAMLJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x143F8E00)
#define OOALMIGAMLJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x143F8E40)

inline static constexpr unsigned int OOALMIGAMLJ___c_TypeDefinitionIndex = 51992;

class OOALMIGAMLJ___c : public ::System::Object
{
public:
	static ::System::Action_1<::FKGOKCCLNHN*>** StaticGet___9__5_0()
	{
		return (::System::Action_1<::FKGOKCCLNHN*>**)Il2CppClass::FromTypeDefinitionIndex(OOALMIGAMLJ___c_TypeDefinitionIndex)->GetStaticField(0x387C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OOALMIGAMLJ___c_TypeDefinitionIndex)->GetStaticField(0x387C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OOALMIGAMLJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOALMIGAMLJ___C__CTOR_OFFSET))(this);
	}

	::System::Void MOFEFAGNKFA(::FKGOKCCLNHN* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::FKGOKCCLNHN*))((::PBYTE)hIl2Cpp + OOALMIGAMLJ___C_MOFEFAGNKFA_OFFSET))(this, MDGNKOIMIDJ);
	}
};
