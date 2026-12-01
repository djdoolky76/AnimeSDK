#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class GBJILJFILAI;
namespace System { class Object; }
namespace System { class String; }

#define BIEALELKABP_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7A2CA0)
#define BIEALELKABP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7A2B40)
#define BIEALELKABP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7A2AF0)
#define BIEALELKABP_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x14208B70)
#define BIEALELKABP_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x142089E0)
#define BIEALELKABP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7A2B50)
#define BIEALELKABP_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7A2D20)
#define BIEALELKABP_JDBDCCHMPID_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define BIEALELKABP_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x7A2BB0)
#define BIEALELKABP_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7A2C40)
#define BIEALELKABP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7A2BA0)
#define BIEALELKABP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14208940)
#define BIEALELKABP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x38A6C0)
#define BIEALELKABP__CTOR_OFFSET UNITYSDK_OFFSET(0x7A2A80)

inline static constexpr unsigned int BIEALELKABP_TypeDefinitionIndex = 50973;

struct alignas(4) BIEALELKABP
{
	static ::BIEALELKABP* StaticGet_LAPNOKGJOMM()
	{
		return (::BIEALELKABP*)Il2CppClass::FromTypeDefinitionIndex(BIEALELKABP_TypeDefinitionIndex)->GetStaticField(0xCAC0);
	}
	::System::UInt64 _BHPBJPGOHFM_k__BackingField; // 0x10

	::System::Void _ctor(::GBJILJFILAI* AANMBHABFFE)
	{
		return ((::System::Void(*)(::PVOID, ::GBJILJFILAI*))((::PBYTE)hIl2Cpp + BIEALELKABP__CTOR_OFFSET))(this, AANMBHABFFE);
	}

	::System::Void _ctor_1(::System::UInt64 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BIEALELKABP__CTOR_1_OFFSET))(this, NPEBDKCKMOI);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BIEALELKABP__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::BIEALELKABP AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + BIEALELKABP_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BIEALELKABP_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEALELKABP_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEALELKABP_TOSTRING_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEALELKABP_JGJAKAFHLCD_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::BIEALELKABP BIEMAHMEEOM, ::BIEALELKABP KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::BIEALELKABP, ::BIEALELKABP))((::PBYTE)hIl2Cpp + BIEALELKABP_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEALELKABP_KFOEDOONLKE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEALELKABP_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BIEALELKABP_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::BIEALELKABP BIEMAHMEEOM, ::BIEALELKABP KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::BIEALELKABP, ::BIEALELKABP))((::PBYTE)hIl2Cpp + BIEALELKABP_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::UInt64 JDBDCCHMPID()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEALELKABP_JDBDCCHMPID_OFFSET))(this);
	}
};
