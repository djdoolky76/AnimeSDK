#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define MIIMKPCNGLH___C_FHIMGNLCMFL_OFFSET UNITYSDK_OFFSET(0x14268520)
#define MIIMKPCNGLH___C_MGLBMOJBKOG_OFFSET UNITYSDK_OFFSET(0x14268530)
#define MIIMKPCNGLH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x142684D0)
#define MIIMKPCNGLH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14268510)

inline static constexpr unsigned int MIIMKPCNGLH___c_TypeDefinitionIndex = 70922;

class MIIMKPCNGLH___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__18_14()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MIIMKPCNGLH___c_TypeDefinitionIndex)->GetStaticField(0x54300);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MIIMKPCNGLH___c_TypeDefinitionIndex)->GetStaticField(0x54308);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__18_17()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(MIIMKPCNGLH___c_TypeDefinitionIndex)->GetStaticField(0x54310);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIIMKPCNGLH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIIMKPCNGLH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean FHIMGNLCMFL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIIMKPCNGLH___C_FHIMGNLCMFL_OFFSET))(this);
	}

	::System::Void MGLBMOJBKOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIIMKPCNGLH___C_MGLBMOJBKOG_OFFSET))(this);
	}
};
