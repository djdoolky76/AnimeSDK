#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AKAKFOCJDGC;
class BLLIFBLLKEG;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define EFEMLNJFPOA___C_AEGAKELHNDB_OFFSET UNITYSDK_OFFSET(0x19B80910)
#define EFEMLNJFPOA___C_OCMEOPFHPBO_OFFSET UNITYSDK_OFFSET(0x19B80890)
#define EFEMLNJFPOA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19B80840)
#define EFEMLNJFPOA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19B80880)

inline static constexpr unsigned int EFEMLNJFPOA___c_TypeDefinitionIndex = 57139;

class EFEMLNJFPOA___c : public ::System::Object
{
public:
	static ::System::Action_2<::AKAKFOCJDGC*, ::BLLIFBLLKEG*>** StaticGet___9__4_1()
	{
		return (::System::Action_2<::AKAKFOCJDGC*, ::BLLIFBLLKEG*>**)Il2CppClass::FromTypeDefinitionIndex(EFEMLNJFPOA___c_TypeDefinitionIndex)->GetStaticField(0x3A340);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EFEMLNJFPOA___c_TypeDefinitionIndex)->GetStaticField(0x3A348);
	}
	static ::System::Action_1<::AKAKFOCJDGC*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::AKAKFOCJDGC*>**)Il2CppClass::FromTypeDefinitionIndex(EFEMLNJFPOA___c_TypeDefinitionIndex)->GetStaticField(0x3A350);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFEMLNJFPOA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFEMLNJFPOA___C__CTOR_OFFSET))(this);
	}

	::System::Void OCMEOPFHPBO(::AKAKFOCJDGC* EJMICBPONBC)
	{
		return ((::System::Void(*)(::PVOID, ::AKAKFOCJDGC*))((::PBYTE)hIl2Cpp + EFEMLNJFPOA___C_OCMEOPFHPBO_OFFSET))(this, EJMICBPONBC);
	}

	::System::Void AEGAKELHNDB(::AKAKFOCJDGC* EJMICBPONBC, ::BLLIFBLLKEG* BHOAIKMLKEM)
	{
		return ((::System::Void(*)(::PVOID, ::AKAKFOCJDGC*, ::BLLIFBLLKEG*))((::PBYTE)hIl2Cpp + EFEMLNJFPOA___C_AEGAKELHNDB_OFFSET))(this, EJMICBPONBC, BHOAIKMLKEM);
	}
};
