#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KMMAJGHJENB_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define KMMAJGHJENB_AGGPCGFMNGB_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define KMMAJGHJENB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158CC1E0)
#define KMMAJGHJENB_BAOLHBECJDB_OFFSET UNITYSDK_OFFSET(0x79BF60)
#define KMMAJGHJENB_CKBCAAJMIEF_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define KMMAJGHJENB_CPBBNCEMJHC_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define KMMAJGHJENB_EEHBFBCDCFJ_OFFSET UNITYSDK_OFFSET(0x79C190)
#define KMMAJGHJENB_EFIFOHNDABC_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define KMMAJGHJENB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KMMAJGHJENB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KMMAJGHJENB_HBACPPIGOOM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define KMMAJGHJENB_IFDNFILLBHP_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define KMMAJGHJENB_IJKEAMBEGGB_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define KMMAJGHJENB_MFJJIIDFMOO_OFFSET UNITYSDK_OFFSET(0x79BD90)
#define KMMAJGHJENB_MGAPKGLANAE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KMMAJGHJENB_NGPOEAEAIKB_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define KMMAJGHJENB_PCDNMNCPODA_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define KMMAJGHJENB_PDPPPOFKAKF_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define KMMAJGHJENB_PPELFCFGDDH_OFFSET UNITYSDK_OFFSET(0x79F910)
#define KMMAJGHJENB_PPOODELHFOJ_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define KMMAJGHJENB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KMMAJGHJENB_TypeDefinitionIndex = 17366;

struct alignas(4) KMMAJGHJENB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMAJGHJENB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMMAJGHJENB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IFDNFILLBHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMAJGHJENB_IFDNFILLBHP_OFFSET))(this);
	}

	/*
	static ::KMMAJGHJENB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KMMAJGHJENB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KMMAJGHJENB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::KMMAJGHJENB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KMMAJGHJENB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KMMAJGHJENB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean MFJJIIDFMOO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KMMAJGHJENB_MFJJIIDFMOO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 EFIFOHNDABC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMAJGHJENB_EFIFOHNDABC_OFFSET))(this);
	}

	::System::String* PPELFCFGDDH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMAJGHJENB_PPELFCFGDDH_OFFSET))(this);
	}

	::System::String* HBACPPIGOOM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMAJGHJENB_HBACPPIGOOM_OFFSET))(this);
	}

	::System::String* CPBBNCEMJHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMAJGHJENB_CPBBNCEMJHC_OFFSET))(this);
	}

	::System::Int32 MGAPKGLANAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMAJGHJENB_MGAPKGLANAE_OFFSET))(this);
	}

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMAJGHJENB_AEFDHFPOOIJ_OFFSET))(this);
	}

	::System::Int32 NGPOEAEAIKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMAJGHJENB_NGPOEAEAIKB_OFFSET))(this);
	}

	::System::Boolean BAOLHBECJDB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KMMAJGHJENB_BAOLHBECJDB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* AGGPCGFMNGB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMAJGHJENB_AGGPCGFMNGB_OFFSET))(this);
	}

	::System::String* IJKEAMBEGGB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMAJGHJENB_IJKEAMBEGGB_OFFSET))(this);
	}

	::System::Boolean CKBCAAJMIEF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KMMAJGHJENB_CKBCAAJMIEF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 PPOODELHFOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMAJGHJENB_PPOODELHFOJ_OFFSET))(this);
	}

	::System::Int32 EEHBFBCDCFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMAJGHJENB_EEHBFBCDCFJ_OFFSET))(this);
	}

	::System::String* PDPPPOFKAKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMAJGHJENB_PDPPPOFKAKF_OFFSET))(this);
	}

	::System::Int32 PCDNMNCPODA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMAJGHJENB_PCDNMNCPODA_OFFSET))(this);
	}
};
