#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LLLJBMIFCEM_GHDKGNLAHBH.h"

class LLLJBMIFCEM_AJLOAEAPAAM;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LLLJBMIFCEM_CPFNFMAFPDI_OFFSET UNITYSDK_OFFSET(0x183D9EB0)
#define LLLJBMIFCEM_HGJGJFODGJC_OFFSET UNITYSDK_OFFSET(0x183DAB20)
#define LLLJBMIFCEM_KEPKDKBMBOO_OFFSET UNITYSDK_OFFSET(0x183DA8B0)
#define LLLJBMIFCEM_NAALGMOIMDE_OFFSET UNITYSDK_OFFSET(0x183DA370)
#define LLLJBMIFCEM_ODNILEKDIJF_OFFSET UNITYSDK_OFFSET(0x183DAB70)
#define LLLJBMIFCEM_PLHGDNADCFA_OFFSET UNITYSDK_OFFSET(0x183DA780)

inline static constexpr unsigned int LLLJBMIFCEM_TypeDefinitionIndex = 71396;

class LLLJBMIFCEM : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_HFOEAJEAGIP()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(LLLJBMIFCEM_TypeDefinitionIndex)->GetStaticField(0x54FD0);
	}
	static ::LLLJBMIFCEM_AJLOAEAPAAM** StaticGet_AKKGPBMGCMI()
	{
		return (::LLLJBMIFCEM_AJLOAEAPAAM**)Il2CppClass::FromTypeDefinitionIndex(LLLJBMIFCEM_TypeDefinitionIndex)->GetStaticField(0x54FD8);
	}
	static ::System::UInt32* StaticGet_PBGOBDCNFFB()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(LLLJBMIFCEM_TypeDefinitionIndex)->GetStaticField(0x15850);
	}
	// static const ::System::String* JEHPOMIAFOH; // 0x0

	static ::LLLJBMIFCEM_GHDKGNLAHBH CPFNFMAFPDI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::LLLJBMIFCEM_GHDKGNLAHBH(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLLJBMIFCEM_CPFNFMAFPDI_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Collections::Generic::List_1<::System::Object*>* NAALGMOIMDE()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + LLLJBMIFCEM_NAALGMOIMDE_OFFSET))();
	}

	static ::System::Void KEPKDKBMBOO(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + LLLJBMIFCEM_KEPKDKBMBOO_OFFSET))(JDJHONKJOHM);
	}

	static ::System::Void PLHGDNADCFA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLLJBMIFCEM_PLHGDNADCFA_OFFSET))();
	}

	static ::System::Boolean HGJGJFODGJC(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + LLLJBMIFCEM_HGJGJFODGJC_OFFSET))(JDJHONKJOHM);
	}

	static ::MoleMole::Battle::Entity* ODNILEKDIJF()
	{
		return ((::MoleMole::Battle::Entity*(*)())((::PBYTE)hIl2Cpp + LLLJBMIFCEM_ODNILEKDIJF_OFFSET))();
	}
};
