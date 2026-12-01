#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine { class Component; }

#define PCJLNFLGOOD___C_IELBFMKGAPJ_OFFSET UNITYSDK_OFFSET(0x1929EAB0)
#define PCJLNFLGOOD___C_PPCKJNNMJDF_OFFSET UNITYSDK_OFFSET(0x1929EA40)
#define PCJLNFLGOOD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1929E9F0)
#define PCJLNFLGOOD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1929EA30)

inline static constexpr unsigned int PCJLNFLGOOD___c_TypeDefinitionIndex = 77097;

class PCJLNFLGOOD___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::UnityEngine::Component*>** StaticGet___9__5_0()
	{
		return (::System::Predicate_1<::UnityEngine::Component*>**)Il2CppClass::FromTypeDefinitionIndex(PCJLNFLGOOD___c_TypeDefinitionIndex)->GetStaticField(0x38960);
	}
	static ::System::Predicate_1<::UnityEngine::Component*>** StaticGet___9__6_0()
	{
		return (::System::Predicate_1<::UnityEngine::Component*>**)Il2CppClass::FromTypeDefinitionIndex(PCJLNFLGOOD___c_TypeDefinitionIndex)->GetStaticField(0x38968);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PCJLNFLGOOD___c_TypeDefinitionIndex)->GetStaticField(0x38970);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCJLNFLGOOD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCJLNFLGOOD___C__CTOR_OFFSET))(this);
	}

	::System::Boolean PPCKJNNMJDF(::UnityEngine::Component* MGGDCJKMBEP)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Component*))((::PBYTE)hIl2Cpp + PCJLNFLGOOD___C_PPCKJNNMJDF_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Boolean IELBFMKGAPJ(::UnityEngine::Component* MGGDCJKMBEP)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Component*))((::PBYTE)hIl2Cpp + PCJLNFLGOOD___C_IELBFMKGAPJ_OFFSET))(this, MGGDCJKMBEP);
	}
};
