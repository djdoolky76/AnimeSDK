#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGBPANDDJGN.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define BHENIEHJGJM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x882C60)
#define BHENIEHJGJM_EQUALS_OFFSET UNITYSDK_OFFSET(0x882C10)
#define BHENIEHJGJM_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1B560DF0)
#define BHENIEHJGJM_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1B560E70)
#define BHENIEHJGJM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x882C70)
#define BHENIEHJGJM_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x882D20)
#define BHENIEHJGJM_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x882CC0)
#define BHENIEHJGJM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B560DB0)
#define BHENIEHJGJM__CTOR_OFFSET UNITYSDK_OFFSET(0x882BA0)

inline static constexpr unsigned int BHENIEHJGJM_TypeDefinitionIndex = 63986;

struct alignas(4) BHENIEHJGJM
{
	static ::BHENIEHJGJM* StaticGet_JCNAHPDNMBE()
	{
		return (::BHENIEHJGJM*)Il2CppClass::FromTypeDefinitionIndex(BHENIEHJGJM_TypeDefinitionIndex)->GetStaticField(0x12BD0);
	}
	static ::BHENIEHJGJM* StaticGet_BFCFBIIDNDK()
	{
		return (::BHENIEHJGJM*)Il2CppClass::FromTypeDefinitionIndex(BHENIEHJGJM_TypeDefinitionIndex)->GetStaticField(0x12BD1);
	}
	static ::BHENIEHJGJM* StaticGet_PKHLDEIKKNH()
	{
		return (::BHENIEHJGJM*)Il2CppClass::FromTypeDefinitionIndex(BHENIEHJGJM_TypeDefinitionIndex)->GetStaticField(0x12BD2);
	}
	::PGBPANDDJGN HCELEIKBJAA; // 0x10

	::System::Void _ctor(::PGBPANDDJGN LKECFBEDNGL)
	{
		return ((::System::Void(*)(::PVOID, ::PGBPANDDJGN))((::PBYTE)hIl2Cpp + BHENIEHJGJM__CTOR_OFFSET))(this, LKECFBEDNGL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BHENIEHJGJM__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::BHENIEHJGJM AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::BHENIEHJGJM))((::PBYTE)hIl2Cpp + BHENIEHJGJM_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BHENIEHJGJM_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHENIEHJGJM_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::BHENIEHJGJM GOGJODBCPHH, ::BHENIEHJGJM LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::BHENIEHJGJM, ::BHENIEHJGJM))((::PBYTE)hIl2Cpp + BHENIEHJGJM_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::BHENIEHJGJM GOGJODBCPHH, ::BHENIEHJGJM LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::BHENIEHJGJM, ::BHENIEHJGJM))((::PBYTE)hIl2Cpp + BHENIEHJGJM_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHENIEHJGJM_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BHENIEHJGJM_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
