#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define HHJGBEGMEDO___C_DIKGIJGDHKG_OFFSET UNITYSDK_OFFSET(0x19CD3400)
#define HHJGBEGMEDO___C_IONEKJLNLJE_OFFSET UNITYSDK_OFFSET(0x19CD34C0)
#define HHJGBEGMEDO___C_KMLGJEPABPD_OFFSET UNITYSDK_OFFSET(0x19CD35A0)
#define HHJGBEGMEDO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19CD33B0)
#define HHJGBEGMEDO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19CD33F0)

inline static constexpr unsigned int HHJGBEGMEDO___c_TypeDefinitionIndex = 92943;

class HHJGBEGMEDO___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__94_10()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HHJGBEGMEDO___c_TypeDefinitionIndex)->GetStaticField(0x46790);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HHJGBEGMEDO___c_TypeDefinitionIndex)->GetStaticField(0x46798);
	}
	static ::System::Action** StaticGet___9__102_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HHJGBEGMEDO___c_TypeDefinitionIndex)->GetStaticField(0x467A0);
	}
	static ::System::Func_1<::UnityEngine::Vector2>** StaticGet___9__94_26()
	{
		return (::System::Func_1<::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(HHJGBEGMEDO___c_TypeDefinitionIndex)->GetStaticField(0x467A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HHJGBEGMEDO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO___C__CTOR_OFFSET))(this);
	}

	::System::Boolean DIKGIJGDHKG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO___C_DIKGIJGDHKG_OFFSET))(this);
	}

	::System::Void IONEKJLNLJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO___C_IONEKJLNLJE_OFFSET))(this);
	}

	::UnityEngine::Vector2 KMLGJEPABPD()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO___C_KMLGJEPABPD_OFFSET))(this);
	}
};
