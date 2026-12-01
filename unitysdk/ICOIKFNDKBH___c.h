#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define ICOIKFNDKBH___C_AODOAHPIOMF_OFFSET UNITYSDK_OFFSET(0x19CFE010)
#define ICOIKFNDKBH___C_AONIJAMADOA_OFFSET UNITYSDK_OFFSET(0x19CFDF90)
#define ICOIKFNDKBH___C_BDPCCHIMHPJ_OFFSET UNITYSDK_OFFSET(0x19CFDEC0)
#define ICOIKFNDKBH___C_MFNOAGGLKFF_OFFSET UNITYSDK_OFFSET(0x19CFDFD0)
#define ICOIKFNDKBH___C_PNDJLKENGMG_OFFSET UNITYSDK_OFFSET(0x19CFDF50)
#define ICOIKFNDKBH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19CFDE70)
#define ICOIKFNDKBH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19CFDEB0)

inline static constexpr unsigned int ICOIKFNDKBH___c_TypeDefinitionIndex = 56084;

class ICOIKFNDKBH___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__22_11()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ICOIKFNDKBH___c_TypeDefinitionIndex)->GetStaticField(0x4DBE0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__22_12()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ICOIKFNDKBH___c_TypeDefinitionIndex)->GetStaticField(0x4DBE8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ICOIKFNDKBH___c_TypeDefinitionIndex)->GetStaticField(0x4DBF0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__22_13()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ICOIKFNDKBH___c_TypeDefinitionIndex)->GetStaticField(0x4DBF8);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__22_8()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(ICOIKFNDKBH___c_TypeDefinitionIndex)->GetStaticField(0x4DC00);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__22_14()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ICOIKFNDKBH___c_TypeDefinitionIndex)->GetStaticField(0x4DC08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ICOIKFNDKBH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICOIKFNDKBH___C__CTOR_OFFSET))(this);
	}

	::System::Void BDPCCHIMHPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICOIKFNDKBH___C_BDPCCHIMHPJ_OFFSET))(this);
	}

	::System::String* PNDJLKENGMG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICOIKFNDKBH___C_PNDJLKENGMG_OFFSET))(this);
	}

	::System::String* AONIJAMADOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICOIKFNDKBH___C_AONIJAMADOA_OFFSET))(this);
	}

	::System::String* MFNOAGGLKFF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICOIKFNDKBH___C_MFNOAGGLKFF_OFFSET))(this);
	}

	::System::String* AODOAHPIOMF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICOIKFNDKBH___C_AODOAHPIOMF_OFFSET))(this);
	}
};
