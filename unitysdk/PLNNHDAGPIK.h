#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPHONLIKEM.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Material; }

#define PLNNHDAGPIK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x895130)
#define PLNNHDAGPIK_EQUALS_OFFSET UNITYSDK_OFFSET(0x8950F0)
#define PLNNHDAGPIK_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1CF2D9C0)
#define PLNNHDAGPIK_FMGELMOEJBG_OFFSET UNITYSDK_OFFSET(0x894FF0)
#define PLNNHDAGPIK_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1CF2D910)
#define PLNNHDAGPIK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x895230)
#define PLNNHDAGPIK_HDAKJAMLBGO_OFFSET UNITYSDK_OFFSET(0x895330)
#define PLNNHDAGPIK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x8952B0)
#define PLNNHDAGPIK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x895240)
#define PLNNHDAGPIK_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x8950D0)
#define PLNNHDAGPIK_PJBEKIFCOHF_OFFSET UNITYSDK_OFFSET(0x8950E0)
#define PLNNHDAGPIK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CF2D7A0)

inline static constexpr unsigned int PLNNHDAGPIK_TypeDefinitionIndex = 90544;

struct alignas(4) PLNNHDAGPIK
{
	static ::System::String** StaticGet_EJHMINHBOGA()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(PLNNHDAGPIK_TypeDefinitionIndex)->GetStaticField(0x3FB10);
	}
	static ::System::Int32* StaticGet_KHNHHNPFNEE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PLNNHDAGPIK_TypeDefinitionIndex)->GetStaticField(0xF420);
	}
	static ::System::Int32* StaticGet_JPENKOPIJGJ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PLNNHDAGPIK_TypeDefinitionIndex)->GetStaticField(0xF424);
	}
	static ::System::Boolean* StaticGet_MMDHCCPMMHK()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PLNNHDAGPIK_TypeDefinitionIndex)->GetStaticField(0xF428);
	}
	static ::System::Boolean* StaticGet_HHFHPNHJFIL()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PLNNHDAGPIK_TypeDefinitionIndex)->GetStaticField(0xF429);
	}
	static ::System::Boolean* StaticGet_AHMNFIAMLCP()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PLNNHDAGPIK_TypeDefinitionIndex)->GetStaticField(0xF42A);
	}
	static ::System::Int32* StaticGet_JOBDGNMGDJL()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PLNNHDAGPIK_TypeDefinitionIndex)->GetStaticField(0xF42C);
	}
	static ::System::Int32* StaticGet_PEDAMCEBPCK()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PLNNHDAGPIK_TypeDefinitionIndex)->GetStaticField(0xF430);
	}
	static ::KFPHONLIKEM* StaticGet_JCGGHLOECJK()
	{
		return (::KFPHONLIKEM*)Il2CppClass::FromTypeDefinitionIndex(PLNNHDAGPIK_TypeDefinitionIndex)->GetStaticField(0xF434);
	}
	static ::System::Int32* StaticGet_HJGFIKDHMHA()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PLNNHDAGPIK_TypeDefinitionIndex)->GetStaticField(0xF518);
	}
	::System::Boolean LJOAAJEBIMO; // 0x10
	::System::Boolean LCIOKCEEBPJ; // 0x11
	::System::Byte _padding0[0x2];
	::System::Int32 ODLDNMOPOPF; // 0x14
	::System::Int32 GAEDBHCHGPG; // 0x18
	::KFPHONLIKEM EKELPMJBFFB; // 0x1C
	::KFPHONLIKEM NFBLICDFCLI; // 0x100

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLNNHDAGPIK__CCTOR_OFFSET))();
	}

	/*
	::System::Void FMGELMOEJBG(::PLNNHDAGPIK& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::PLNNHDAGPIK&))((::PBYTE)hIl2Cpp + PLNNHDAGPIK_FMGELMOEJBG_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNNHDAGPIK_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void PJBEKIFCOHF(::UnityEngine::Material* FFGJHCKLDFF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + PLNNHDAGPIK_PJBEKIFCOHF_OFFSET))(this, FFGJHCKLDFF);
	}

	/*
	::System::Boolean Equals(::PLNNHDAGPIK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PLNNHDAGPIK))((::PBYTE)hIl2Cpp + PLNNHDAGPIK_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PLNNHDAGPIK_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNNHDAGPIK_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNNHDAGPIK_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::PLNNHDAGPIK BIEMAHMEEOM, ::PLNNHDAGPIK KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::PLNNHDAGPIK, ::PLNNHDAGPIK))((::PBYTE)hIl2Cpp + PLNNHDAGPIK_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::PLNNHDAGPIK BIEMAHMEEOM, ::PLNNHDAGPIK KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::PLNNHDAGPIK, ::PLNNHDAGPIK))((::PBYTE)hIl2Cpp + PLNNHDAGPIK_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PLNNHDAGPIK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	::System::Void HDAKJAMLBGO(::PLNNHDAGPIK& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::PLNNHDAGPIK&))((::PBYTE)hIl2Cpp + PLNNHDAGPIK_HDAKJAMLBGO_OFFSET))(this, AKKLNKEOECJ);
	}
	*/
};
