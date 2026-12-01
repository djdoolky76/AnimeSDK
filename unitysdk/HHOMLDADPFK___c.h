#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JKKPCJJIEAM;
class MLNDJDMBDMI;
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }

#define HHOMLDADPFK___C_DNKBENOJPAA_OFFSET UNITYSDK_OFFSET(0x13A57F60)
#define HHOMLDADPFK___C_ENDFKMBIGCK_OFFSET UNITYSDK_OFFSET(0x13A57EC0)
#define HHOMLDADPFK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A57E70)
#define HHOMLDADPFK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13A57EB0)

inline static constexpr unsigned int HHOMLDADPFK___c_TypeDefinitionIndex = 85715;

class HHOMLDADPFK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HHOMLDADPFK___c_TypeDefinitionIndex)->GetStaticField(0x41280);
	}
	static ::System::Comparison_1<::JKKPCJJIEAM*>** StaticGet___9__24_0()
	{
		return (::System::Comparison_1<::JKKPCJJIEAM*>**)Il2CppClass::FromTypeDefinitionIndex(HHOMLDADPFK___c_TypeDefinitionIndex)->GetStaticField(0x41288);
	}
	static ::System::Action_1<::MLNDJDMBDMI*>** StaticGet___9__51_0()
	{
		return (::System::Action_1<::MLNDJDMBDMI*>**)Il2CppClass::FromTypeDefinitionIndex(HHOMLDADPFK___c_TypeDefinitionIndex)->GetStaticField(0x41290);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HHOMLDADPFK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHOMLDADPFK___C__CTOR_OFFSET))(this);
	}

	::System::Void ENDFKMBIGCK(::MLNDJDMBDMI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MLNDJDMBDMI*))((::PBYTE)hIl2Cpp + HHOMLDADPFK___C_ENDFKMBIGCK_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Int32 DNKBENOJPAA(::JKKPCJJIEAM* PCFDCCAFEGO, ::JKKPCJJIEAM* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::JKKPCJJIEAM*, ::JKKPCJJIEAM*))((::PBYTE)hIl2Cpp + HHOMLDADPFK___C_DNKBENOJPAA_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
