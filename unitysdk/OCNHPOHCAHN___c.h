#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define OCNHPOHCAHN___C_ELAMKEGOFCI_OFFSET UNITYSDK_OFFSET(0x217211F0)
#define OCNHPOHCAHN___C_EPHGHIMFIJH_OFFSET UNITYSDK_OFFSET(0x217210B0)
#define OCNHPOHCAHN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x21721060)
#define OCNHPOHCAHN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x217210A0)

inline static constexpr unsigned int OCNHPOHCAHN___c_TypeDefinitionIndex = 98974;

class OCNHPOHCAHN___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__38_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(OCNHPOHCAHN___c_TypeDefinitionIndex)->GetStaticField(0x56330);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OCNHPOHCAHN___c_TypeDefinitionIndex)->GetStaticField(0x56338);
	}
	static ::System::Action** StaticGet___9__49_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(OCNHPOHCAHN___c_TypeDefinitionIndex)->GetStaticField(0x56340);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OCNHPOHCAHN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNHPOHCAHN___C__CTOR_OFFSET))(this);
	}

	::System::Void EPHGHIMFIJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNHPOHCAHN___C_EPHGHIMFIJH_OFFSET))(this);
	}

	::System::Void ELAMKEGOFCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNHPOHCAHN___C_ELAMKEGOFCI_OFFSET))(this);
	}
};
