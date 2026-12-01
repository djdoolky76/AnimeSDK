#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DMNJONGFINF;
class FKGOKCCLNHN;
class OIBPLNDMILK;
namespace System { template <typename T> class Action_1; }

#define EGCIPJGALAN___C_GPINHJHLKEM_OFFSET UNITYSDK_OFFSET(0x19B81A00)
#define EGCIPJGALAN___C_ONLCBIEPDOA_OFFSET UNITYSDK_OFFSET(0x19B81A20)
#define EGCIPJGALAN___C_PALKDHEPDNK_OFFSET UNITYSDK_OFFSET(0x19B81A10)
#define EGCIPJGALAN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19B819B0)
#define EGCIPJGALAN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19B819F0)

inline static constexpr unsigned int EGCIPJGALAN___c_TypeDefinitionIndex = 61361;

class EGCIPJGALAN___c : public ::System::Object
{
public:
	static ::System::Action_1<::FKGOKCCLNHN*>** StaticGet___9__24_0()
	{
		return (::System::Action_1<::FKGOKCCLNHN*>**)Il2CppClass::FromTypeDefinitionIndex(EGCIPJGALAN___c_TypeDefinitionIndex)->GetStaticField(0x3D980);
	}
	static ::System::Action_1<::OIBPLNDMILK*>** StaticGet___9__24_2()
	{
		return (::System::Action_1<::OIBPLNDMILK*>**)Il2CppClass::FromTypeDefinitionIndex(EGCIPJGALAN___c_TypeDefinitionIndex)->GetStaticField(0x3D988);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EGCIPJGALAN___c_TypeDefinitionIndex)->GetStaticField(0x3D990);
	}
	static ::System::Action_1<::DMNJONGFINF*>** StaticGet___9__24_1()
	{
		return (::System::Action_1<::DMNJONGFINF*>**)Il2CppClass::FromTypeDefinitionIndex(EGCIPJGALAN___c_TypeDefinitionIndex)->GetStaticField(0x3D998);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EGCIPJGALAN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGCIPJGALAN___C__CTOR_OFFSET))(this);
	}

	::System::Void GPINHJHLKEM(::FKGOKCCLNHN* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::FKGOKCCLNHN*))((::PBYTE)hIl2Cpp + EGCIPJGALAN___C_GPINHJHLKEM_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Void PALKDHEPDNK(::DMNJONGFINF* MEHNGLPCKOC)
	{
		return ((::System::Void(*)(::PVOID, ::DMNJONGFINF*))((::PBYTE)hIl2Cpp + EGCIPJGALAN___C_PALKDHEPDNK_OFFSET))(this, MEHNGLPCKOC);
	}

	::System::Void ONLCBIEPDOA(::OIBPLNDMILK* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::OIBPLNDMILK*))((::PBYTE)hIl2Cpp + EGCIPJGALAN___C_ONLCBIEPDOA_OFFSET))(this, MDGNKOIMIDJ);
	}
};
