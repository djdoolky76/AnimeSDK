#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIGIOMAIGLC;
namespace System { template <typename T> class Action_1; }

#define LEBAHOBEILH___C_ELBHDGEALOG_OFFSET UNITYSDK_OFFSET(0x12E2A230)
#define LEBAHOBEILH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12E2A1E0)
#define LEBAHOBEILH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12E2A220)

inline static constexpr unsigned int LEBAHOBEILH___c_TypeDefinitionIndex = 63133;

class LEBAHOBEILH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LEBAHOBEILH___c_TypeDefinitionIndex)->GetStaticField(0x490A0);
	}
	static ::System::Action_1<::JIGIOMAIGLC*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::JIGIOMAIGLC*>**)Il2CppClass::FromTypeDefinitionIndex(LEBAHOBEILH___c_TypeDefinitionIndex)->GetStaticField(0x490A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEBAHOBEILH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBAHOBEILH___C__CTOR_OFFSET))(this);
	}

	::System::Void ELBHDGEALOG(::JIGIOMAIGLC* BIBMMJOBPLP)
	{
		return ((::System::Void(*)(::PVOID, ::JIGIOMAIGLC*))((::PBYTE)hIl2Cpp + LEBAHOBEILH___C_ELBHDGEALOG_OFFSET))(this, BIBMMJOBPLP);
	}
};
