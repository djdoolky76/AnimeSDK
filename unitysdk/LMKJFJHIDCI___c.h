#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LMKJFJHIDCI_HEOMJBLICLL;
class PPGGMMNJIFF;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define LMKJFJHIDCI___C_BMDMBDEOEJH_OFFSET UNITYSDK_OFFSET(0x14DC7720)
#define LMKJFJHIDCI___C_JPANFIPPMGH_OFFSET UNITYSDK_OFFSET(0x14DC7730)
#define LMKJFJHIDCI___C_MOAMPFHLIDO_OFFSET UNITYSDK_OFFSET(0x14DC7830)
#define LMKJFJHIDCI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DC76D0)
#define LMKJFJHIDCI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC7710)

inline static constexpr unsigned int LMKJFJHIDCI___c_TypeDefinitionIndex = 81553;

class LMKJFJHIDCI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LMKJFJHIDCI___c_TypeDefinitionIndex)->GetStaticField(0x444D0);
	}
	static ::System::Action_2<::System::Int32, ::System::String*>** StaticGet___9__57_0()
	{
		return (::System::Action_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LMKJFJHIDCI___c_TypeDefinitionIndex)->GetStaticField(0x444D8);
	}
	static ::System::Action_2<::System::Int32, ::System::String*>** StaticGet___9__50_0()
	{
		return (::System::Action_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LMKJFJHIDCI___c_TypeDefinitionIndex)->GetStaticField(0x444E0);
	}
	static ::LMKJFJHIDCI_HEOMJBLICLL** StaticGet___9__59_0()
	{
		return (::LMKJFJHIDCI_HEOMJBLICLL**)Il2CppClass::FromTypeDefinitionIndex(LMKJFJHIDCI___c_TypeDefinitionIndex)->GetStaticField(0x444E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMKJFJHIDCI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMKJFJHIDCI___C__CTOR_OFFSET))(this);
	}

	::System::Void BMDMBDEOEJH(::System::Int32 FNBDDGINFIM, ::System::String* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + LMKJFJHIDCI___C_BMDMBDEOEJH_OFFSET))(this, FNBDDGINFIM, CEJDBPLDPBK);
	}

	::System::Void JPANFIPPMGH(::System::Int32 FNBDDGINFIM, ::System::String* CEJDBPLDPBK, ::PPGGMMNJIFF* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::PPGGMMNJIFF*))((::PBYTE)hIl2Cpp + LMKJFJHIDCI___C_JPANFIPPMGH_OFFSET))(this, FNBDDGINFIM, CEJDBPLDPBK, FEJGHKDKIIL);
	}

	::System::Void MOAMPFHLIDO(::System::Int32 FNBDDGINFIM, ::System::String* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + LMKJFJHIDCI___C_MOAMPFHLIDO_OFFSET))(this, FNBDDGINFIM, CEJDBPLDPBK);
	}
};
