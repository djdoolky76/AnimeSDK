#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DOJGOEMGOBH;
namespace System { template <typename T> class Predicate_1; }

#define JJJGAICFKMK___C_MOFEFAGNKFA_OFFSET UNITYSDK_OFFSET(0x1828A7C0)
#define JJJGAICFKMK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1828A770)
#define JJJGAICFKMK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1828A7B0)

inline static constexpr unsigned int JJJGAICFKMK___c_TypeDefinitionIndex = 78867;

class JJJGAICFKMK___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::DOJGOEMGOBH*>** StaticGet___9__5_0()
	{
		return (::System::Predicate_1<::DOJGOEMGOBH*>**)Il2CppClass::FromTypeDefinitionIndex(JJJGAICFKMK___c_TypeDefinitionIndex)->GetStaticField(0x3AF50);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JJJGAICFKMK___c_TypeDefinitionIndex)->GetStaticField(0x3AF58);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJJGAICFKMK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJGAICFKMK___C__CTOR_OFFSET))(this);
	}

	::System::Boolean MOFEFAGNKFA(::DOJGOEMGOBH* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::DOJGOEMGOBH*))((::PBYTE)hIl2Cpp + JJJGAICFKMK___C_MOFEFAGNKFA_OFFSET))(this, FMFNCMCILOL);
	}
};
