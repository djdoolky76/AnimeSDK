#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FHJBGANJNAL;
class MEFOOHMCOBI;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define CHHONEMMNOF___C_CCLBBNPACCA_OFFSET UNITYSDK_OFFSET(0x12970560)
#define CHHONEMMNOF___C_HFELODMHCAJ_OFFSET UNITYSDK_OFFSET(0x12970580)
#define CHHONEMMNOF___C_MDGJINFLKNC_OFFSET UNITYSDK_OFFSET(0x12970660)
#define CHHONEMMNOF___C_NKELJIIEJKE_OFFSET UNITYSDK_OFFSET(0x12970480)
#define CHHONEMMNOF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12970430)
#define CHHONEMMNOF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12970470)

inline static constexpr unsigned int CHHONEMMNOF___c_TypeDefinitionIndex = 95468;

class CHHONEMMNOF___c : public ::System::Object
{
public:
	static ::System::Func_2<::MEFOOHMCOBI*, ::System::Boolean>** StaticGet___9__8_0()
	{
		return (::System::Func_2<::MEFOOHMCOBI*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CHHONEMMNOF___c_TypeDefinitionIndex)->GetStaticField(0x39AA0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CHHONEMMNOF___c_TypeDefinitionIndex)->GetStaticField(0x39AA8);
	}
	static ::System::Func_2<::MEFOOHMCOBI*, ::MoleMole::Battle::Entity*>** StaticGet___9__8_1()
	{
		return (::System::Func_2<::MEFOOHMCOBI*, ::MoleMole::Battle::Entity*>**)Il2CppClass::FromTypeDefinitionIndex(CHHONEMMNOF___c_TypeDefinitionIndex)->GetStaticField(0x39AB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHHONEMMNOF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHONEMMNOF___C__CTOR_OFFSET))(this);
	}

	::System::Void NKELJIIEJKE(::FHJBGANJNAL* MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::FHJBGANJNAL*))((::PBYTE)hIl2Cpp + CHHONEMMNOF___C_NKELJIIEJKE_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Boolean CCLBBNPACCA(::MEFOOHMCOBI* GOPGFMPGLAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MEFOOHMCOBI*))((::PBYTE)hIl2Cpp + CHHONEMMNOF___C_CCLBBNPACCA_OFFSET))(this, GOPGFMPGLAA);
	}

	::System::Void HFELODMHCAJ(::FHJBGANJNAL* MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::FHJBGANJNAL*))((::PBYTE)hIl2Cpp + CHHONEMMNOF___C_HFELODMHCAJ_OFFSET))(this, MBMFEGPFAHA);
	}

	::MoleMole::Battle::Entity* MDGJINFLKNC(::MEFOOHMCOBI* GOPGFMPGLAA)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MEFOOHMCOBI*))((::PBYTE)hIl2Cpp + CHHONEMMNOF___C_MDGJINFLKNC_OFFSET))(this, GOPGFMPGLAA);
	}
};
