#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define KPIHLBJIDHH___C_IEOHOHKJHAJ_OFFSET UNITYSDK_OFFSET(0x17E948A0)
#define KPIHLBJIDHH___C_LHDOCODOMGB_OFFSET UNITYSDK_OFFSET(0x17E94400)
#define KPIHLBJIDHH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E943B0)
#define KPIHLBJIDHH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17E943F0)

inline static constexpr unsigned int KPIHLBJIDHH___c_TypeDefinitionIndex = 78620;

class KPIHLBJIDHH___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__2_3()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(KPIHLBJIDHH___c_TypeDefinitionIndex)->GetStaticField(0x49060);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__2_2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(KPIHLBJIDHH___c_TypeDefinitionIndex)->GetStaticField(0x49068);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KPIHLBJIDHH___c_TypeDefinitionIndex)->GetStaticField(0x49070);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPIHLBJIDHH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPIHLBJIDHH___C__CTOR_OFFSET))(this);
	}

	::System::Void LHDOCODOMGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPIHLBJIDHH___C_LHDOCODOMGB_OFFSET))(this);
	}

	::System::String* IEOHOHKJHAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPIHLBJIDHH___C_IEOHOHKJHAJ_OFFSET))(this);
	}
};
