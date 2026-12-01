#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define NEGEHCIFJFL___C_AOGOEMEOGDB_OFFSET UNITYSDK_OFFSET(0x16AE3710)
#define NEGEHCIFJFL___C_GELOGIGPGIP_OFFSET UNITYSDK_OFFSET(0x16AE34E0)
#define NEGEHCIFJFL___C_HCLFDJBEBHF_OFFSET UNITYSDK_OFFSET(0x16AE3540)
#define NEGEHCIFJFL___C_INILPEPHNDG_OFFSET UNITYSDK_OFFSET(0x16AE3470)
#define NEGEHCIFJFL___C_KMNHDPGHDHL_OFFSET UNITYSDK_OFFSET(0x16AE3770)
#define NEGEHCIFJFL___C_OEBKBNMMADB_OFFSET UNITYSDK_OFFSET(0x16AE3700)
#define NEGEHCIFJFL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16AE3420)
#define NEGEHCIFJFL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16AE3460)

inline static constexpr unsigned int NEGEHCIFJFL___c_TypeDefinitionIndex = 81047;

class NEGEHCIFJFL___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__41_12()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(NEGEHCIFJFL___c_TypeDefinitionIndex)->GetStaticField(0x3FA50);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__41_5()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NEGEHCIFJFL___c_TypeDefinitionIndex)->GetStaticField(0x3FA58);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__41_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NEGEHCIFJFL___c_TypeDefinitionIndex)->GetStaticField(0x3FA60);
	}
	static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__41_2()
	{
		return (::System::Func_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NEGEHCIFJFL___c_TypeDefinitionIndex)->GetStaticField(0x3FA68);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NEGEHCIFJFL___c_TypeDefinitionIndex)->GetStaticField(0x3FA70);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__41_35()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NEGEHCIFJFL___c_TypeDefinitionIndex)->GetStaticField(0x3FA78);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__41_8()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NEGEHCIFJFL___c_TypeDefinitionIndex)->GetStaticField(0x3FA80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEGEHCIFJFL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGEHCIFJFL___C__CTOR_OFFSET))(this);
	}

	::System::String* INILPEPHNDG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGEHCIFJFL___C_INILPEPHNDG_OFFSET))(this);
	}

	::System::String* GELOGIGPGIP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGEHCIFJFL___C_GELOGIGPGIP_OFFSET))(this);
	}

	::System::String* HCLFDJBEBHF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGEHCIFJFL___C_HCLFDJBEBHF_OFFSET))(this);
	}

	::System::Boolean OEBKBNMMADB(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEGEHCIFJFL___C_OEBKBNMMADB_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void AOGOEMEOGDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGEHCIFJFL___C_AOGOEMEOGDB_OFFSET))(this);
	}

	::System::Boolean KMNHDPGHDHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGEHCIFJFL___C_KMNHDPGHDHL_OFFSET))(this);
	}
};
