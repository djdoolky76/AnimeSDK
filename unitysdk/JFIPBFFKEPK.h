#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define JFIPBFFKEPK_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x179131D0)
#define JFIPBFFKEPK_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x82F4F0)
#define JFIPBFFKEPK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x82F3B0)
#define JFIPBFFKEPK_EQUALS_OFFSET UNITYSDK_OFFSET(0x82F350)
#define JFIPBFFKEPK_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x17913220)
#define JFIPBFFKEPK_FGFCKDCHGIC_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define JFIPBFFKEPK_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x179132D0)
#define JFIPBFFKEPK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82F4A0)
#define JFIPBFFKEPK_IDJICLEHEIJ_OFFSET UNITYSDK_OFFSET(0x38C830)
#define JFIPBFFKEPK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x82F5D0)
#define JFIPBFFKEPK_JJDCOELMMHH_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define JFIPBFFKEPK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x82F570)
#define JFIPBFFKEPK_LKHCIDIAILO_OFFSET UNITYSDK_OFFSET(0x4E4DE0)
#define JFIPBFFKEPK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82F340)
#define JFIPBFFKEPK__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int JFIPBFFKEPK_TypeDefinitionIndex = 51268;

struct alignas(4) JFIPBFFKEPK
{
	// static const ::System::String* PMGBINLHNKD; // 0x0
	::System::Int32 _OBCCIBAGMAE_k__BackingField; // 0x10
	::System::Int32 _EKHLKFOOILB_k__BackingField; // 0x14

	::System::Void _ctor(::System::Int32 HBNEJNMAJCH, ::System::Int32 CJFLKJBAPMD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JFIPBFFKEPK__CTOR_OFFSET))(this, HBNEJNMAJCH, CJFLKJBAPMD);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFIPBFFKEPK_TOSTRING_OFFSET))(this);
	}

	/*
	::System::Boolean Equals(::JFIPBFFKEPK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::JFIPBFFKEPK))((::PBYTE)hIl2Cpp + JFIPBFFKEPK_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JFIPBFFKEPK_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFIPBFFKEPK_GETHASHCODE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFIPBFFKEPK_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void LKHCIDIAILO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JFIPBFFKEPK_LKHCIDIAILO_OFFSET))(this, HNKPIJBBEMN);
	}

	/*
	static ::JFIPBFFKEPK AOMOFJPKLFK(::System::Int32 HBNEJNMAJCH, ::System::Int32 CJFLKJBAPMD)
	{
		return ((::JFIPBFFKEPK(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JFIPBFFKEPK_AOMOFJPKLFK_OFFSET))(HBNEJNMAJCH, CJFLKJBAPMD);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::JFIPBFFKEPK GOGJODBCPHH, ::JFIPBFFKEPK LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::JFIPBFFKEPK, ::JFIPBFFKEPK))((::PBYTE)hIl2Cpp + JFIPBFFKEPK_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 FGFCKDCHGIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFIPBFFKEPK_FGFCKDCHGIC_OFFSET))(this);
	}

	::System::Void IDJICLEHEIJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JFIPBFFKEPK_IDJICLEHEIJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFIPBFFKEPK_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Int32 JJDCOELMMHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFIPBFFKEPK_JJDCOELMMHH_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::JFIPBFFKEPK GOGJODBCPHH, ::JFIPBFFKEPK LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::JFIPBFFKEPK, ::JFIPBFFKEPK))((::PBYTE)hIl2Cpp + JFIPBFFKEPK_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JFIPBFFKEPK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
