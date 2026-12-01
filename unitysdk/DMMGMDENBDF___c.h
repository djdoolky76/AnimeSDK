#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class AKEPPKNDKOC;
namespace System { template <typename T> class Action_1; }

#define DMMGMDENBDF___C_BEPAFGNPFKF_OFFSET UNITYSDK_OFFSET(0x12EF0A80)
#define DMMGMDENBDF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12EF0A30)
#define DMMGMDENBDF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12EF0A70)

inline static constexpr unsigned int DMMGMDENBDF___c_TypeDefinitionIndex = 57803;

class DMMGMDENBDF___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::AKEPPKNDKOC*>>** StaticGet___9__16_0()
	{
		return (::System::Action_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::AKEPPKNDKOC*>>**)Il2CppClass::FromTypeDefinitionIndex(DMMGMDENBDF___c_TypeDefinitionIndex)->GetStaticField(0x43890);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DMMGMDENBDF___c_TypeDefinitionIndex)->GetStaticField(0x43898);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMMGMDENBDF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMGMDENBDF___C__CTOR_OFFSET))(this);
	}

	::System::Void BEPAFGNPFKF(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::AKEPPKNDKOC*> ICFHFEKMICL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::AKEPPKNDKOC*>))((::PBYTE)hIl2Cpp + DMMGMDENBDF___C_BEPAFGNPFKF_OFFSET))(this, ICFHFEKMICL);
	}
};
