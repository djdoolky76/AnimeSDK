#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define HFLFLGKLBNP___C_AHNNIFIFMFP_OFFSET UNITYSDK_OFFSET(0x1C707B10)
#define HFLFLGKLBNP___C_JLMMLHCHJOF_OFFSET UNITYSDK_OFFSET(0x1C707AE0)
#define HFLFLGKLBNP___C_KEADFDLEPAP_OFFSET UNITYSDK_OFFSET(0x1C707AF0)
#define HFLFLGKLBNP___C_LEIBLOHKEHK_OFFSET UNITYSDK_OFFSET(0x1C707B20)
#define HFLFLGKLBNP___C_NOHLMNFCBPN_OFFSET UNITYSDK_OFFSET(0x1C707B00)
#define HFLFLGKLBNP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C707A90)
#define HFLFLGKLBNP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C707AD0)

inline static constexpr unsigned int HFLFLGKLBNP___c_TypeDefinitionIndex = 43838;

class HFLFLGKLBNP___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__15_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HFLFLGKLBNP___c_TypeDefinitionIndex)->GetStaticField(0x3DEE0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HFLFLGKLBNP___c_TypeDefinitionIndex)->GetStaticField(0x3DEE8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__11_9()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HFLFLGKLBNP___c_TypeDefinitionIndex)->GetStaticField(0x3DEF0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__11_8()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HFLFLGKLBNP___c_TypeDefinitionIndex)->GetStaticField(0x3DEF8);
	}
	static ::System::Action** StaticGet___9__15_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HFLFLGKLBNP___c_TypeDefinitionIndex)->GetStaticField(0x3DF00);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__11_1()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(HFLFLGKLBNP___c_TypeDefinitionIndex)->GetStaticField(0x3DF08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HFLFLGKLBNP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLFLGKLBNP___C__CTOR_OFFSET))(this);
	}

	::System::Boolean JLMMLHCHJOF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLFLGKLBNP___C_JLMMLHCHJOF_OFFSET))(this);
	}

	::System::Boolean KEADFDLEPAP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLFLGKLBNP___C_KEADFDLEPAP_OFFSET))(this);
	}

	::System::Void NOHLMNFCBPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLFLGKLBNP___C_NOHLMNFCBPN_OFFSET))(this);
	}

	::System::Void AHNNIFIFMFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLFLGKLBNP___C_AHNNIFIFMFP_OFFSET))(this);
	}

	::System::Void LEIBLOHKEHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLFLGKLBNP___C_LEIBLOHKEHK_OFFSET))(this);
	}
};
