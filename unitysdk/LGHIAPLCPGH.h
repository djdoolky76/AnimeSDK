#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define LGHIAPLCPGH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x84C700)
#define LGHIAPLCPGH_EQUALS_OFFSET UNITYSDK_OFFSET(0x84C6E0)
#define LGHIAPLCPGH_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x183CAD00)
#define LGHIAPLCPGH_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x183CAB60)
#define LGHIAPLCPGH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x84C7F0)
#define LGHIAPLCPGH_HFGHENPFFFI_OFFSET UNITYSDK_OFFSET(0x84C840)
#define LGHIAPLCPGH_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x84C8C0)
#define LGHIAPLCPGH_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x84C860)
#define LGHIAPLCPGH__CCTOR_OFFSET UNITYSDK_OFFSET(0x183CACB0)
#define LGHIAPLCPGH__CTOR_OFFSET UNITYSDK_OFFSET(0x404ED0)

inline static constexpr unsigned int LGHIAPLCPGH_TypeDefinitionIndex = 79695;

struct alignas(8) LGHIAPLCPGH
{
	static ::LGHIAPLCPGH* StaticGet_CCEECIOJPNO()
	{
		return (::LGHIAPLCPGH*)Il2CppClass::FromTypeDefinitionIndex(LGHIAPLCPGH_TypeDefinitionIndex)->GetStaticField(0x46D30);
	}
	::System::UInt32 BGANECBNINI; // 0x10
	::System::Byte _padding0[0x4];
	::Il2CppArray<::System::String*>* NOACAPGLNPN; // 0x18

	::System::Void _ctor(::System::UInt32 JLMAFIADCFE, ::Il2CppArray<::System::String*>* EKLOKLIFOCG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + LGHIAPLCPGH__CTOR_OFFSET))(this, JLMAFIADCFE, EKLOKLIFOCG);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LGHIAPLCPGH__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::LGHIAPLCPGH AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::LGHIAPLCPGH))((::PBYTE)hIl2Cpp + LGHIAPLCPGH_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LGHIAPLCPGH_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHIAPLCPGH_GETHASHCODE_OFFSET))(this);
	}

	::System::String* HFGHENPFFFI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHIAPLCPGH_HFGHENPFFFI_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::LGHIAPLCPGH BIEMAHMEEOM, ::LGHIAPLCPGH KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::LGHIAPLCPGH, ::LGHIAPLCPGH))((::PBYTE)hIl2Cpp + LGHIAPLCPGH_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::LGHIAPLCPGH BIEMAHMEEOM, ::LGHIAPLCPGH KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::LGHIAPLCPGH, ::LGHIAPLCPGH))((::PBYTE)hIl2Cpp + LGHIAPLCPGH_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHIAPLCPGH_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LGHIAPLCPGH_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
