#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALAILDHFHHF.h"
#include "unitysdk/NPOEHBCGMMB.h"

class KKLHGFFAPPM;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HOHLKKAHJID_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x1601B730)
#define HOHLKKAHJID_IMHJLLGECEM_OFFSET UNITYSDK_OFFSET(0x1601BA40)
#define HOHLKKAHJID_PBACCHKOIJJ_OFFSET UNITYSDK_OFFSET(0x1601B6A0)
#define HOHLKKAHJID__CCTOR_OFFSET UNITYSDK_OFFSET(0x1601BB80)
#define HOHLKKAHJID__CTOR_OFFSET UNITYSDK_OFFSET(0x1601BB70)

inline static constexpr unsigned int HOHLKKAHJID_TypeDefinitionIndex = 66734;

class HOHLKKAHJID : public ::ALAILDHFHHF
{
public:
	static ::HOHLKKAHJID** StaticGet_IPOGONNLEIC()
	{
		return (::HOHLKKAHJID**)Il2CppClass::FromTypeDefinitionIndex(HOHLKKAHJID_TypeDefinitionIndex)->GetStaticField(0x531B0);
	}
	static ::System::Collections::Generic::List_1<::NPOEHBCGMMB>** StaticGet_GFMMKANLPDP()
	{
		return (::System::Collections::Generic::List_1<::NPOEHBCGMMB>**)Il2CppClass::FromTypeDefinitionIndex(HOHLKKAHJID_TypeDefinitionIndex)->GetStaticField(0x531B8);
	}
	static ::NPOEHBCGMMB* StaticGet_JGFJDJBBDJH()
	{
		return (::NPOEHBCGMMB*)Il2CppClass::FromTypeDefinitionIndex(HOHLKKAHJID_TypeDefinitionIndex)->GetStaticField(0x14A80);
	}
	static ::NPOEHBCGMMB* StaticGet_KIOHCOFHMPH()
	{
		return (::NPOEHBCGMMB*)Il2CppClass::FromTypeDefinitionIndex(HOHLKKAHJID_TypeDefinitionIndex)->GetStaticField(0x14A90);
	}
	static ::NPOEHBCGMMB* StaticGet_EAPOBILCGEM()
	{
		return (::NPOEHBCGMMB*)Il2CppClass::FromTypeDefinitionIndex(HOHLKKAHJID_TypeDefinitionIndex)->GetStaticField(0x14AA0);
	}
	static ::NPOEHBCGMMB* StaticGet_INCOLMHLBAG()
	{
		return (::NPOEHBCGMMB*)Il2CppClass::FromTypeDefinitionIndex(HOHLKKAHJID_TypeDefinitionIndex)->GetStaticField(0x14AB0);
	}
	static ::NPOEHBCGMMB* StaticGet_ALGKHGHHBHP()
	{
		return (::NPOEHBCGMMB*)Il2CppClass::FromTypeDefinitionIndex(HOHLKKAHJID_TypeDefinitionIndex)->GetStaticField(0x14AC0);
	}
	static ::NPOEHBCGMMB* StaticGet_FNGENJOHNEF()
	{
		return (::NPOEHBCGMMB*)Il2CppClass::FromTypeDefinitionIndex(HOHLKKAHJID_TypeDefinitionIndex)->GetStaticField(0x14AD0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHLKKAHJID__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOHLKKAHJID__CCTOR_OFFSET))();
	}

	::System::Collections::Generic::IReadOnlyList_1<::NPOEHBCGMMB>* PBACCHKOIJJ()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NPOEHBCGMMB>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHLKKAHJID_PBACCHKOIJJ_OFFSET))(this);
	}

	::System::Void CLGJDFILACJ(::KKLHGFFAPPM* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KKLHGFFAPPM*))((::PBYTE)hIl2Cpp + HOHLKKAHJID_CLGJDFILACJ_OFFSET))(this, JFOCNGJBBPF);
	}

	static ::System::Single IMHJLLGECEM(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + HOHLKKAHJID_IMHJLLGECEM_OFFSET))(HNKPIJBBEMN);
	}
};
