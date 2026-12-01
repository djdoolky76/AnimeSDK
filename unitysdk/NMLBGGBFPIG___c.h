#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define NMLBGGBFPIG___C_JMLMJLHBENF_OFFSET UNITYSDK_OFFSET(0xE54F580)
#define NMLBGGBFPIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xE54F530)
#define NMLBGGBFPIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0xE54F570)

inline static constexpr unsigned int NMLBGGBFPIG___c_TypeDefinitionIndex = 61445;

class NMLBGGBFPIG___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__37_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(NMLBGGBFPIG___c_TypeDefinitionIndex)->GetStaticField(0x4FE20);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NMLBGGBFPIG___c_TypeDefinitionIndex)->GetStaticField(0x4FE28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NMLBGGBFPIG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLBGGBFPIG___C__CTOR_OFFSET))(this);
	}

	::System::Void JMLMJLHBENF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLBGGBFPIG___C_JMLMJLHBENF_OFFSET))(this);
	}
};
