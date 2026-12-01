#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MoleMole/Vector2Int.h"

namespace System { class Object; }
namespace System { class String; }

#define IPHOOFAEGLJ_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x82E6C0)
#define IPHOOFAEGLJ_BDLOHOAHOMB_OFFSET UNITYSDK_OFFSET(0x178434A0)
#define IPHOOFAEGLJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x82E560)
#define IPHOOFAEGLJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x82E4F0)
#define IPHOOFAEGLJ_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x17843890)
#define IPHOOFAEGLJ_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x178436F0)
#define IPHOOFAEGLJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82E570)
#define IPHOOFAEGLJ_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x82E5D0)
#define IPHOOFAEGLJ_JAAFIFPIPLL_OFFSET UNITYSDK_OFFSET(0x17843660)
#define IPHOOFAEGLJ_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x82E640)
#define IPHOOFAEGLJ_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x82E6B0)
#define IPHOOFAEGLJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82E4E0)
#define IPHOOFAEGLJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x178433C0)
#define IPHOOFAEGLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x3BFDC0)

inline static constexpr unsigned int IPHOOFAEGLJ_TypeDefinitionIndex = 87118;

struct alignas(4) IPHOOFAEGLJ
{
	static ::IPHOOFAEGLJ* StaticGet_LAPNOKGJOMM()
	{
		return (::IPHOOFAEGLJ*)Il2CppClass::FromTypeDefinitionIndex(IPHOOFAEGLJ_TypeDefinitionIndex)->GetStaticField(0xB3D0);
	}
	::System::Int32 CLNKAKKJGIA; // 0x10
	::System::Int32 NOIBMFMJHLC; // 0x14
	::System::UInt32 LKMJDEGNOIL; // 0x18

	::System::Void _ctor(::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC, ::System::UInt32 LKMJDEGNOIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + IPHOOFAEGLJ__CTOR_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC, LKMJDEGNOIL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPHOOFAEGLJ__CCTOR_OFFSET))();
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPHOOFAEGLJ_TOSTRING_OFFSET))(this);
	}

	/*
	::System::Boolean Equals(::IPHOOFAEGLJ AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::IPHOOFAEGLJ))((::PBYTE)hIl2Cpp + IPHOOFAEGLJ_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IPHOOFAEGLJ_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPHOOFAEGLJ_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IPHOOFAEGLJ_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::IPHOOFAEGLJ BDLOHOAHOMB(::IPHOOFAEGLJ LHCBBLIBCLL, ::MoleMole::Vector2Int FEFLDILBLMD)
	{
		return ((::IPHOOFAEGLJ(*)(::IPHOOFAEGLJ, ::MoleMole::Vector2Int))((::PBYTE)hIl2Cpp + IPHOOFAEGLJ_BDLOHOAHOMB_OFFSET))(LHCBBLIBCLL, FEFLDILBLMD);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::IPHOOFAEGLJ BIEMAHMEEOM, ::IPHOOFAEGLJ KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::IPHOOFAEGLJ, ::IPHOOFAEGLJ))((::PBYTE)hIl2Cpp + IPHOOFAEGLJ_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPHOOFAEGLJ_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPHOOFAEGLJ_PFNHGPFCJCD_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::IPHOOFAEGLJ BIEMAHMEEOM, ::IPHOOFAEGLJ KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::IPHOOFAEGLJ, ::IPHOOFAEGLJ))((::PBYTE)hIl2Cpp + IPHOOFAEGLJ_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPHOOFAEGLJ_BAFJFFOCDAC_OFFSET))(this);
	}

	/*
	static ::IPHOOFAEGLJ JAAFIFPIPLL(::IPHOOFAEGLJ LHCBBLIBCLL, ::MoleMole::Vector2Int FEFLDILBLMD)
	{
		return ((::IPHOOFAEGLJ(*)(::IPHOOFAEGLJ, ::MoleMole::Vector2Int))((::PBYTE)hIl2Cpp + IPHOOFAEGLJ_JAAFIFPIPLL_OFFSET))(LHCBBLIBCLL, FEFLDILBLMD);
	}
	*/
};
