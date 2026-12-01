#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EFINHAFDNMN;
namespace System { template <typename T> class Predicate_1; }

#define ICAFLOCIOPI___C_DNPPCMMDGFH_OFFSET UNITYSDK_OFFSET(0x165863D0)
#define ICAFLOCIOPI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16586380)
#define ICAFLOCIOPI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x165863C0)

inline static constexpr unsigned int ICAFLOCIOPI___c_TypeDefinitionIndex = 89347;

class ICAFLOCIOPI___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::EFINHAFDNMN*>** StaticGet___9__36_1()
	{
		return (::System::Predicate_1<::EFINHAFDNMN*>**)Il2CppClass::FromTypeDefinitionIndex(ICAFLOCIOPI___c_TypeDefinitionIndex)->GetStaticField(0x3E080);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ICAFLOCIOPI___c_TypeDefinitionIndex)->GetStaticField(0x3E088);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ICAFLOCIOPI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICAFLOCIOPI___C__CTOR_OFFSET))(this);
	}

	::System::Boolean DNPPCMMDGFH(::EFINHAFDNMN* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFINHAFDNMN*))((::PBYTE)hIl2Cpp + ICAFLOCIOPI___C_DNPPCMMDGFH_OFFSET))(this, FLECECGLAEC);
	}
};
