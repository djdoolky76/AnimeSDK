#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define BAMICMACHBN___C_DAIMCDJNABF_OFFSET UNITYSDK_OFFSET(0x1995B6A0)
#define BAMICMACHBN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1995B650)
#define BAMICMACHBN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1995B690)

inline static constexpr unsigned int BAMICMACHBN___c_TypeDefinitionIndex = 62954;

class BAMICMACHBN___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__2_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(BAMICMACHBN___c_TypeDefinitionIndex)->GetStaticField(0x432A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BAMICMACHBN___c_TypeDefinitionIndex)->GetStaticField(0x432A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAMICMACHBN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAMICMACHBN___C__CTOR_OFFSET))(this);
	}

	::System::Void DAIMCDJNABF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAMICMACHBN___C_DAIMCDJNABF_OFFSET))(this);
	}
};
