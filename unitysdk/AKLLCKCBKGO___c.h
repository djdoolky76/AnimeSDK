#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define AKLLCKCBKGO___C_JGMCOPEJLJL_OFFSET UNITYSDK_OFFSET(0x14B285C0)
#define AKLLCKCBKGO___C_LDLJCCEBADE_OFFSET UNITYSDK_OFFSET(0x14B285B0)
#define AKLLCKCBKGO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B28560)
#define AKLLCKCBKGO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14B285A0)

inline static constexpr unsigned int AKLLCKCBKGO___c_TypeDefinitionIndex = 67566;

class AKLLCKCBKGO___c : public ::System::Object
{
public:
	static ::System::Func_2<::UnityEngine::Vector2, ::System::Single>** StaticGet___9__13_0()
	{
		return (::System::Func_2<::UnityEngine::Vector2, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(AKLLCKCBKGO___c_TypeDefinitionIndex)->GetStaticField(0x45BC0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AKLLCKCBKGO___c_TypeDefinitionIndex)->GetStaticField(0x45BC8);
	}
	static ::System::Func_2<::UnityEngine::Vector2, ::System::Single>** StaticGet___9__13_1()
	{
		return (::System::Func_2<::UnityEngine::Vector2, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(AKLLCKCBKGO___c_TypeDefinitionIndex)->GetStaticField(0x45BD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKLLCKCBKGO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLLCKCBKGO___C__CTOR_OFFSET))(this);
	}

	::System::Single LDLJCCEBADE(::UnityEngine::Vector2 JEGKHPIFEKD)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + AKLLCKCBKGO___C_LDLJCCEBADE_OFFSET))(this, JEGKHPIFEKD);
	}

	::System::Single JGMCOPEJLJL(::UnityEngine::Vector2 JEGKHPIFEKD)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + AKLLCKCBKGO___C_JGMCOPEJLJL_OFFSET))(this, JEGKHPIFEKD);
	}
};
