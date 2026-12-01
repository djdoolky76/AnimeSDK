#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NIFGIBBEBEA;
class NPMDJLIFFLE;
namespace System { template <typename T1, typename T2> class Action_2; }

#define JHFKIIFPPGD___C_MCNAPENDPED_OFFSET UNITYSDK_OFFSET(0x1627BBE0)
#define JHFKIIFPPGD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1627BB90)
#define JHFKIIFPPGD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1627BBD0)

inline static constexpr unsigned int JHFKIIFPPGD___c_TypeDefinitionIndex = 63346;

class JHFKIIFPPGD___c : public ::System::Object
{
public:
	static ::System::Action_2<::NIFGIBBEBEA*, ::NPMDJLIFFLE*>** StaticGet___9__11_0()
	{
		return (::System::Action_2<::NIFGIBBEBEA*, ::NPMDJLIFFLE*>**)Il2CppClass::FromTypeDefinitionIndex(JHFKIIFPPGD___c_TypeDefinitionIndex)->GetStaticField(0x509C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JHFKIIFPPGD___c_TypeDefinitionIndex)->GetStaticField(0x509C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JHFKIIFPPGD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFKIIFPPGD___C__CTOR_OFFSET))(this);
	}

	::System::Void MCNAPENDPED(::NIFGIBBEBEA* PEBHLFDLDBH, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::PVOID, ::NIFGIBBEBEA*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + JHFKIIFPPGD___C_MCNAPENDPED_OFFSET))(this, PEBHLFDLDBH, OFBIHBJCLGD);
	}
};
