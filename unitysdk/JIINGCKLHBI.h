#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JIINGCKLHBI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17443930)
#define JIINGCKLHBI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JIINGCKLHBI_BJLAJJBOLIC_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define JIINGCKLHBI_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JIINGCKLHBI_CNMEACEDBCG_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define JIINGCKLHBI_DKMHCEFMHED_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define JIINGCKLHBI_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define JIINGCKLHBI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JIINGCKLHBI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JIINGCKLHBI_HJKAEFLNAJB_OFFSET UNITYSDK_OFFSET(0x79F410)
#define JIINGCKLHBI_HLOKPFLLNBH_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define JIINGCKLHBI_KBHBDKCMICE_OFFSET UNITYSDK_OFFSET(0x79C060)
#define JIINGCKLHBI_KBPPJHOCBBN_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define JIINGCKLHBI_KNLDPKNDEPO_OFFSET UNITYSDK_OFFSET(0x79C0C0)
#define JIINGCKLHBI_LDDGKFEOHPL_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define JIINGCKLHBI_LKIGPJJDMAC_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define JIINGCKLHBI_NBEMIJMBAPI_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define JIINGCKLHBI_NCOIMKCPEGL_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define JIINGCKLHBI_NCPFMGKMIJJ_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define JIINGCKLHBI_PDEKBAEFKKL_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define JIINGCKLHBI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JIINGCKLHBI_TypeDefinitionIndex = 9200;

struct alignas(4) JIINGCKLHBI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIINGCKLHBI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIINGCKLHBI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DKMHCEFMHED()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIINGCKLHBI_DKMHCEFMHED_OFFSET))(this);
	}

	::System::String* HLOKPFLLNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIINGCKLHBI_HLOKPFLLNBH_OFFSET))(this);
	}

	::System::Int32 NCOIMKCPEGL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIINGCKLHBI_NCOIMKCPEGL_OFFSET))(this);
	}

	/*
	::JIINGCKLHBI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIINGCKLHBI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIINGCKLHBI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean KNLDPKNDEPO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JIINGCKLHBI_KNLDPKNDEPO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean NCPFMGKMIJJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JIINGCKLHBI_NCPFMGKMIJJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* BJLAJJBOLIC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIINGCKLHBI_BJLAJJBOLIC_OFFSET))(this);
	}

	::System::Int32 NBEMIJMBAPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIINGCKLHBI_NBEMIJMBAPI_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIINGCKLHBI_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 KBHBDKCMICE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIINGCKLHBI_KBHBDKCMICE_OFFSET))(this);
	}

	::System::Int32 LDDGKFEOHPL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIINGCKLHBI_LDDGKFEOHPL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIINGCKLHBI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* PDEKBAEFKKL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIINGCKLHBI_PDEKBAEFKKL_OFFSET))(this);
	}

	::System::Int32 LKIGPJJDMAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIINGCKLHBI_LKIGPJJDMAC_OFFSET))(this);
	}

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIINGCKLHBI_CEMOMOHKBGF_OFFSET))(this);
	}

	::System::Boolean KBPPJHOCBBN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JIINGCKLHBI_KBPPJHOCBBN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CNMEACEDBCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIINGCKLHBI_CNMEACEDBCG_OFFSET))(this);
	}

	::System::String* HJKAEFLNAJB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIINGCKLHBI_HJKAEFLNAJB_OFFSET))(this);
	}

	/*
	static ::JIINGCKLHBI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JIINGCKLHBI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JIINGCKLHBI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
