#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBNDCFMEBMN;
namespace System { template <typename T> class Predicate_1; }

#define IFMPIMENMPG___C_DKLMKLFMIJJ_OFFSET UNITYSDK_OFFSET(0x18B4AC30)
#define IFMPIMENMPG___C_IFFGOKCALEI_OFFSET UNITYSDK_OFFSET(0x18B4ABC0)
#define IFMPIMENMPG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B4AB70)
#define IFMPIMENMPG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18B4ABB0)

inline static constexpr unsigned int IFMPIMENMPG___c_TypeDefinitionIndex = 41845;

class IFMPIMENMPG___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::EBNDCFMEBMN*>** StaticGet___9__40_0()
	{
		return (::System::Predicate_1<::EBNDCFMEBMN*>**)Il2CppClass::FromTypeDefinitionIndex(IFMPIMENMPG___c_TypeDefinitionIndex)->GetStaticField(0x540E0);
	}
	static ::System::Predicate_1<::EBNDCFMEBMN*>** StaticGet___9__41_0()
	{
		return (::System::Predicate_1<::EBNDCFMEBMN*>**)Il2CppClass::FromTypeDefinitionIndex(IFMPIMENMPG___c_TypeDefinitionIndex)->GetStaticField(0x540E8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IFMPIMENMPG___c_TypeDefinitionIndex)->GetStaticField(0x540F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFMPIMENMPG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMPIMENMPG___C__CTOR_OFFSET))(this);
	}

	::System::Boolean IFFGOKCALEI(::EBNDCFMEBMN* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::EBNDCFMEBMN*))((::PBYTE)hIl2Cpp + IFMPIMENMPG___C_IFFGOKCALEI_OFFSET))(this, FLECECGLAEC);
	}

	::System::Boolean DKLMKLFMIJJ(::EBNDCFMEBMN* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::EBNDCFMEBMN*))((::PBYTE)hIl2Cpp + IFMPIMENMPG___C_DKLMKLFMIJJ_OFFSET))(this, FLECECGLAEC);
	}
};
