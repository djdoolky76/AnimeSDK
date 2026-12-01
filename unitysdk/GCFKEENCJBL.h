#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GCFKEENCJBL_ADKDEBDFGCJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define GCFKEENCJBL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x168C7220)
#define GCFKEENCJBL_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define GCFKEENCJBL_EIGMNINJBIC_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define GCFKEENCJBL_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x79F410)
#define GCFKEENCJBL_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define GCFKEENCJBL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GCFKEENCJBL_FLFIFDDJLNM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define GCFKEENCJBL_FLGNPHEAILL_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define GCFKEENCJBL_FOPPJGAPBCB_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define GCFKEENCJBL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GCFKEENCJBL_GIBIPBLJNNJ_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define GCFKEENCJBL_HLMCGEHIEOC_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define GCFKEENCJBL_HPFNNBIHOAD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GCFKEENCJBL_JDKKMIGKKBO_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GCFKEENCJBL_LBBHBGNGLAE_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define GCFKEENCJBL_LPDKKHJKGEM_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define GCFKEENCJBL_OEOKKGHMFOC_OFFSET UNITYSDK_OFFSET(0x79B350)
#define GCFKEENCJBL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GCFKEENCJBL_TypeDefinitionIndex = 15351;

struct alignas(4) GCFKEENCJBL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFKEENCJBL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCFKEENCJBL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GCFKEENCJBL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GCFKEENCJBL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GCFKEENCJBL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean GIBIPBLJNNJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GCFKEENCJBL_GIBIPBLJNNJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* FLGNPHEAILL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFKEENCJBL_FLGNPHEAILL_OFFSET))(this);
	}

	::System::String* FLFIFDDJLNM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFKEENCJBL_FLFIFDDJLNM_OFFSET))(this);
	}

	::System::Int32 LBBHBGNGLAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFKEENCJBL_LBBHBGNGLAE_OFFSET))(this);
	}

	::System::String* JDKKMIGKKBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFKEENCJBL_JDKKMIGKKBO_OFFSET))(this);
	}

	::System::Boolean OEOKKGHMFOC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GCFKEENCJBL_OEOKKGHMFOC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFKEENCJBL_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFKEENCJBL_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::String* ADKDEBDFGCJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFKEENCJBL_ADKDEBDFGCJ_OFFSET))(this);
	}

	::System::Int32 HPFNNBIHOAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFKEENCJBL_HPFNNBIHOAD_OFFSET))(this);
	}

	::System::Int32 HLMCGEHIEOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFKEENCJBL_HLMCGEHIEOC_OFFSET))(this);
	}

	::System::String* FOPPJGAPBCB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFKEENCJBL_FOPPJGAPBCB_OFFSET))(this);
	}

	::System::Int32 EIGMNINJBIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFKEENCJBL_EIGMNINJBIC_OFFSET))(this);
	}

	::System::String* LPDKKHJKGEM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFKEENCJBL_LPDKKHJKGEM_OFFSET))(this);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFKEENCJBL_EKJBKNHJNBH_OFFSET))(this);
	}

	/*
	::GCFKEENCJBL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GCFKEENCJBL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCFKEENCJBL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
