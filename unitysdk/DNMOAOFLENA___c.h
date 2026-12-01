#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NELPCEJDKHK.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define DNMOAOFLENA___C_JJIOFNMJOEM_OFFSET UNITYSDK_OFFSET(0x1552D3C0)
#define DNMOAOFLENA___C_KAMKJFPCNML_OFFSET UNITYSDK_OFFSET(0x1552D150)
#define DNMOAOFLENA___C_KCOLNKGHLFJ_OFFSET UNITYSDK_OFFSET(0x1552D140)
#define DNMOAOFLENA___C_LKDCFBPJFIB_OFFSET UNITYSDK_OFFSET(0x1552CF30)
#define DNMOAOFLENA___C_LOBPBDMHFHH_OFFSET UNITYSDK_OFFSET(0x1552D360)
#define DNMOAOFLENA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1552CEE0)
#define DNMOAOFLENA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1552CF20)

inline static constexpr unsigned int DNMOAOFLENA___c_TypeDefinitionIndex = 47012;

class DNMOAOFLENA___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__22_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(DNMOAOFLENA___c_TypeDefinitionIndex)->GetStaticField(0x438C0);
	}
	static ::System::Func_2<::NELPCEJDKHK, ::System::Int64>** StaticGet___9__23_4()
	{
		return (::System::Func_2<::NELPCEJDKHK, ::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(DNMOAOFLENA___c_TypeDefinitionIndex)->GetStaticField(0x438C8);
	}
	static ::System::Action** StaticGet___9__21_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(DNMOAOFLENA___c_TypeDefinitionIndex)->GetStaticField(0x438D0);
	}
	static ::System::Func_2<::NELPCEJDKHK, ::System::Int64>** StaticGet___9__23_5()
	{
		return (::System::Func_2<::NELPCEJDKHK, ::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(DNMOAOFLENA___c_TypeDefinitionIndex)->GetStaticField(0x438D8);
	}
	static ::System::Action** StaticGet___9__21_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(DNMOAOFLENA___c_TypeDefinitionIndex)->GetStaticField(0x438E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DNMOAOFLENA___c_TypeDefinitionIndex)->GetStaticField(0x438E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DNMOAOFLENA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOAOFLENA___C__CTOR_OFFSET))(this);
	}

	::System::Void LKDCFBPJFIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOAOFLENA___C_LKDCFBPJFIB_OFFSET))(this);
	}

	::System::Int64 KCOLNKGHLFJ(::NELPCEJDKHK FCHGCOHPANN)
	{
		return ((::System::Int64(*)(::PVOID, ::NELPCEJDKHK))((::PBYTE)hIl2Cpp + DNMOAOFLENA___C_KCOLNKGHLFJ_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Void KAMKJFPCNML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOAOFLENA___C_KAMKJFPCNML_OFFSET))(this);
	}

	::System::Void LOBPBDMHFHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOAOFLENA___C_LOBPBDMHFHH_OFFSET))(this);
	}

	::System::Int64 JJIOFNMJOEM(::NELPCEJDKHK FCHGCOHPANN)
	{
		return ((::System::Int64(*)(::PVOID, ::NELPCEJDKHK))((::PBYTE)hIl2Cpp + DNMOAOFLENA___C_JJIOFNMJOEM_OFFSET))(this, FCHGCOHPANN);
	}
};
