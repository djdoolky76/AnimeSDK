#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define LEDDHCGLIJI___C_HIILBHFDHLP_OFFSET UNITYSDK_OFFSET(0x180C9470)
#define LEDDHCGLIJI___C_MJBMGHKJGNE_OFFSET UNITYSDK_OFFSET(0x180C9660)
#define LEDDHCGLIJI___C_PCKMBFBAFNI_OFFSET UNITYSDK_OFFSET(0x180C9330)
#define LEDDHCGLIJI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x180C92E0)
#define LEDDHCGLIJI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x180C9320)

inline static constexpr unsigned int LEDDHCGLIJI___c_TypeDefinitionIndex = 82492;

class LEDDHCGLIJI___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::Boolean>** StaticGet___9__29_44()
	{
		return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LEDDHCGLIJI___c_TypeDefinitionIndex)->GetStaticField(0x3B2A0);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__29_26()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(LEDDHCGLIJI___c_TypeDefinitionIndex)->GetStaticField(0x3B2A8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__29_43()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LEDDHCGLIJI___c_TypeDefinitionIndex)->GetStaticField(0x3B2B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LEDDHCGLIJI___c_TypeDefinitionIndex)->GetStaticField(0x3B2B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEDDHCGLIJI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDDHCGLIJI___C__CTOR_OFFSET))(this);
	}

	::System::Void PCKMBFBAFNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDDHCGLIJI___C_PCKMBFBAFNI_OFFSET))(this);
	}

	::System::Void HIILBHFDHLP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LEDDHCGLIJI___C_HIILBHFDHLP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean MJBMGHKJGNE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDDHCGLIJI___C_MJBMGHKJGNE_OFFSET))(this);
	}
};
