#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define HDMBFEHAKEC___C_FKBCOFPOGBF_OFFSET UNITYSDK_OFFSET(0x13BC20C0)
#define HDMBFEHAKEC___C_FNPJLJPLKKC_OFFSET UNITYSDK_OFFSET(0x13BC2190)
#define HDMBFEHAKEC___C_NFBOBLPKNAB_OFFSET UNITYSDK_OFFSET(0x13BC2150)
#define HDMBFEHAKEC___C_OAKICGDCADO_OFFSET UNITYSDK_OFFSET(0x13BC21F0)
#define HDMBFEHAKEC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13BC2070)
#define HDMBFEHAKEC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13BC20B0)

inline static constexpr unsigned int HDMBFEHAKEC___c_TypeDefinitionIndex = 84223;

class HDMBFEHAKEC___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__0_2()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(HDMBFEHAKEC___c_TypeDefinitionIndex)->GetStaticField(0x3DE60);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HDMBFEHAKEC___c_TypeDefinitionIndex)->GetStaticField(0x3DE68);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__0_0()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HDMBFEHAKEC___c_TypeDefinitionIndex)->GetStaticField(0x3DE70);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__0_1()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HDMBFEHAKEC___c_TypeDefinitionIndex)->GetStaticField(0x3DE78);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__0_3()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(HDMBFEHAKEC___c_TypeDefinitionIndex)->GetStaticField(0x3DE80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDMBFEHAKEC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDMBFEHAKEC___C__CTOR_OFFSET))(this);
	}

	::System::Void FKBCOFPOGBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDMBFEHAKEC___C_FKBCOFPOGBF_OFFSET))(this);
	}

	::System::String* NFBOBLPKNAB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDMBFEHAKEC___C_NFBOBLPKNAB_OFFSET))(this);
	}

	::System::Void FNPJLJPLKKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDMBFEHAKEC___C_FNPJLJPLKKC_OFFSET))(this);
	}

	::System::String* OAKICGDCADO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDMBFEHAKEC___C_OAKICGDCADO_OFFSET))(this);
	}
};
