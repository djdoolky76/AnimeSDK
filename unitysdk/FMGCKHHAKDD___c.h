#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMGCKHHAKDD_MGNCBNEGABO.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }

#define FMGCKHHAKDD___C_BOLKNMMLADB_OFFSET UNITYSDK_OFFSET(0x184F51A0)
#define FMGCKHHAKDD___C_FMNGLENCJMD_OFFSET UNITYSDK_OFFSET(0x184F5190)
#define FMGCKHHAKDD___C_JDMFFFCJFEJ_OFFSET UNITYSDK_OFFSET(0x184F5180)
#define FMGCKHHAKDD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x184F5130)
#define FMGCKHHAKDD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x184F5170)

inline static constexpr unsigned int FMGCKHHAKDD___c_TypeDefinitionIndex = 91393;

class FMGCKHHAKDD___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::System::Object*>** StaticGet___9__22_0()
	{
		return (::System::Predicate_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FMGCKHHAKDD___c_TypeDefinitionIndex)->GetStaticField(0x43BC0);
	}
	static ::System::Predicate_1<::System::Object*>** StaticGet___9__22_1()
	{
		return (::System::Predicate_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FMGCKHHAKDD___c_TypeDefinitionIndex)->GetStaticField(0x43BC8);
	}
	static ::System::Predicate_1<::System::Object*>** StaticGet___9__22_2()
	{
		return (::System::Predicate_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FMGCKHHAKDD___c_TypeDefinitionIndex)->GetStaticField(0x43BD0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FMGCKHHAKDD___c_TypeDefinitionIndex)->GetStaticField(0x43BD8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMGCKHHAKDD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGCKHHAKDD___C__CTOR_OFFSET))(this);
	}

	::System::Boolean JDMFFFCJFEJ(::FMGCKHHAKDD_MGNCBNEGABO CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::FMGCKHHAKDD_MGNCBNEGABO))((::PBYTE)hIl2Cpp + FMGCKHHAKDD___C_JDMFFFCJFEJ_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Boolean FMNGLENCJMD(::FMGCKHHAKDD_MGNCBNEGABO CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::FMGCKHHAKDD_MGNCBNEGABO))((::PBYTE)hIl2Cpp + FMGCKHHAKDD___C_FMNGLENCJMD_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Boolean BOLKNMMLADB(::FMGCKHHAKDD_MGNCBNEGABO CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::FMGCKHHAKDD_MGNCBNEGABO))((::PBYTE)hIl2Cpp + FMGCKHHAKDD___C_BOLKNMMLADB_OFFSET))(this, CLNKAKKJGIA);
	}
};
