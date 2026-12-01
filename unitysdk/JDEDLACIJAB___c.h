#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANHJCDENPPA;
namespace System { template <typename T> class Action_1; }

#define JDEDLACIJAB___C_APIBDBNOMAC_OFFSET UNITYSDK_OFFSET(0x14D8C130)
#define JDEDLACIJAB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D8C0E0)
#define JDEDLACIJAB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D8C120)

inline static constexpr unsigned int JDEDLACIJAB___c_TypeDefinitionIndex = 92626;

class JDEDLACIJAB___c : public ::System::Object
{
public:
	static ::System::Action_1<::ANHJCDENPPA*>** StaticGet___9__2_0()
	{
		return (::System::Action_1<::ANHJCDENPPA*>**)Il2CppClass::FromTypeDefinitionIndex(JDEDLACIJAB___c_TypeDefinitionIndex)->GetStaticField(0x34410);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JDEDLACIJAB___c_TypeDefinitionIndex)->GetStaticField(0x34418);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDEDLACIJAB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDEDLACIJAB___C__CTOR_OFFSET))(this);
	}

	::System::Void APIBDBNOMAC(::ANHJCDENPPA* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::ANHJCDENPPA*))((::PBYTE)hIl2Cpp + JDEDLACIJAB___C_APIBDBNOMAC_OFFSET))(this, KGJJFADDCOI);
	}
};
