#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define DGGAFKJFLEC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x828420)
#define DGGAFKJFLEC_EQUALS_OFFSET UNITYSDK_OFFSET(0x8283E0)
#define DGGAFKJFLEC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x828520)
#define DGGAFKJFLEC_IHCLIFIGBKN_OFFSET UNITYSDK_OFFSET(0x176575E0)
#define DGGAFKJFLEC_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x828530)
#define DGGAFKJFLEC_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x8285B0)
#define DGGAFKJFLEC__CCTOR_OFFSET UNITYSDK_OFFSET(0x17657B10)
#define DGGAFKJFLEC__CTOR_OFFSET UNITYSDK_OFFSET(0x8283D0)

inline static constexpr unsigned int DGGAFKJFLEC_TypeDefinitionIndex = 79915;

struct alignas(4) DGGAFKJFLEC
{
	static ::DGGAFKJFLEC* StaticGet_PKHLDEIKKNH()
	{
		return (::DGGAFKJFLEC*)Il2CppClass::FromTypeDefinitionIndex(DGGAFKJFLEC_TypeDefinitionIndex)->GetStaticField(0x10AC0);
	}
	::System::Boolean PFOFGMLJHFP; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single ACCACOIKHHA; // 0x14
	::System::Single CADPGPHPJNM; // 0x18
	::System::Single KHFNAOAKPNN; // 0x1C
	::System::Boolean KPAKFBAGNAM; // 0x20
	::System::Byte _padding1[0x3];
	::System::Single GICLBBKKLJP; // 0x24
	::System::Single HDBLBKBFMGD; // 0x28
	::System::Boolean MPDJLDDGMAK; // 0x2C
	::System::Byte _padding2[0x3];
	::System::Single OALPLKIJPHL; // 0x30
	::System::Single JOBNLMDHHNP; // 0x34
	::System::Single NGMBNNNKEEN; // 0x38

	::System::Void _ctor(::System::Single IKCBJNKCDPN, ::System::Single JOPJLNLFAED, ::System::Single GHCFKNHBCCK, ::System::Boolean ILJOBCCGMAK, ::System::Single JCBGNJJDGML, ::System::Single LJAJABFAHHE, ::System::Boolean GLKNGOJDEJD, ::System::Single KJGNLPEHELJ, ::System::Single CPIDNNFDNFJ, ::System::Single IJGCEMGNDKK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DGGAFKJFLEC__CTOR_OFFSET))(this, IKCBJNKCDPN, JOPJLNLFAED, GHCFKNHBCCK, ILJOBCCGMAK, JCBGNJJDGML, LJAJABFAHHE, GLKNGOJDEJD, KJGNLPEHELJ, CPIDNNFDNFJ, IJGCEMGNDKK);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGGAFKJFLEC__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::DGGAFKJFLEC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::DGGAFKJFLEC))((::PBYTE)hIl2Cpp + DGGAFKJFLEC_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DGGAFKJFLEC_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGAFKJFLEC_GETHASHCODE_OFFSET))(this);
	}

	static ::System::Single IHCLIFIGBKN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + DGGAFKJFLEC_IHCLIFIGBKN_OFFSET))(HNKPIJBBEMN);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DGGAFKJFLEC_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGAFKJFLEC_KFOEDOONLKE_OFFSET))(this);
	}
};
