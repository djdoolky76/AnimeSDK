#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAKBJFLCANO.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define DNBDDNDGPDH___C_IMBMHHBFEIJ_OFFSET UNITYSDK_OFFSET(0x12EF0E10)
#define DNBDDNDGPDH___C_LIPDMPIIOBJ_OFFSET UNITYSDK_OFFSET(0x12EF0FE0)
#define DNBDDNDGPDH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12EF0DC0)
#define DNBDDNDGPDH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12EF0E00)

inline static constexpr unsigned int DNBDDNDGPDH___c_TypeDefinitionIndex = 55958;

class DNBDDNDGPDH___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::EAKBJFLCANO>** StaticGet___9__94_0()
	{
		return (::System::Func_2<::System::Int32, ::EAKBJFLCANO>**)Il2CppClass::FromTypeDefinitionIndex(DNBDDNDGPDH___c_TypeDefinitionIndex)->GetStaticField(0x438A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DNBDDNDGPDH___c_TypeDefinitionIndex)->GetStaticField(0x438A8);
	}
	static ::System::Action** StaticGet___9__11_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(DNBDDNDGPDH___c_TypeDefinitionIndex)->GetStaticField(0x438B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DNBDDNDGPDH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNBDDNDGPDH___C__CTOR_OFFSET))(this);
	}

	::System::Void IMBMHHBFEIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNBDDNDGPDH___C_IMBMHHBFEIJ_OFFSET))(this);
	}

	::EAKBJFLCANO LIPDMPIIOBJ(::System::Int32 FPCGOODNAJL)
	{
		return ((::EAKBJFLCANO(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DNBDDNDGPDH___C_LIPDMPIIOBJ_OFFSET))(this, FPCGOODNAJL);
	}
};
