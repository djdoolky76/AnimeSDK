#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DBDIOGJEDBF_ABONJANGMHC_OFFSET UNITYSDK_OFFSET(0x79F410)
#define DBDIOGJEDBF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174E60A0)
#define DBDIOGJEDBF_APCKOPFFNFC_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define DBDIOGJEDBF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DBDIOGJEDBF_DBEKIEEJLLL_OFFSET UNITYSDK_OFFSET(0x7A9FF0)
#define DBDIOGJEDBF_DGBMEAPNKNC_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define DBDIOGJEDBF_DOJLDONPDED_OFFSET UNITYSDK_OFFSET(0x7AA050)
#define DBDIOGJEDBF_ELNJCCFAIHK_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define DBDIOGJEDBF_FIGIMMNIPGM_OFFSET UNITYSDK_OFFSET(0x7A9F70)
#define DBDIOGJEDBF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DBDIOGJEDBF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DBDIOGJEDBF_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DBDIOGJEDBF_JOGIMBGBEIE_OFFSET UNITYSDK_OFFSET(0x7AA430)
#define DBDIOGJEDBF_KEFOBMAHNJC_OFFSET UNITYSDK_OFFSET(0x7AA9D0)
#define DBDIOGJEDBF_KGNHBBHHGLD_OFFSET UNITYSDK_OFFSET(0x79F610)
#define DBDIOGJEDBF_LEBLEDIJNNC_OFFSET UNITYSDK_OFFSET(0x79C140)
#define DBDIOGJEDBF_NCHLEJIECKN_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define DBDIOGJEDBF_NKLIAFNIDFH_OFFSET UNITYSDK_OFFSET(0x79F780)
#define DBDIOGJEDBF_NMOBBAJDHDH_OFFSET UNITYSDK_OFFSET(0x7FA8B0)
#define DBDIOGJEDBF_PMFJEBOBMPO_OFFSET UNITYSDK_OFFSET(0x7AA2F0)
#define DBDIOGJEDBF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DBDIOGJEDBF_TypeDefinitionIndex = 11352;

struct alignas(4) DBDIOGJEDBF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBDIOGJEDBF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NKLIAFNIDFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_NKLIAFNIDFH_OFFSET))(this);
	}

	::System::Int32 ELNJCCFAIHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_ELNJCCFAIHK_OFFSET))(this);
	}

	/*
	::DBDIOGJEDBF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBDIOGJEDBF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean JOGIMBGBEIE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_JOGIMBGBEIE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KGNHBBHHGLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_KGNHBBHHGLD_OFFSET))(this);
	}

	::System::Boolean FIGIMMNIPGM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_FIGIMMNIPGM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DBEKIEEJLLL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_DBEKIEEJLLL_OFFSET))(this);
	}

	::System::Int32 LEBLEDIJNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_LEBLEDIJNNC_OFFSET))(this);
	}

	/*
	static ::DBDIOGJEDBF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DBDIOGJEDBF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* ABONJANGMHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_ABONJANGMHC_OFFSET))(this);
	}

	::System::Int32 PMFJEBOBMPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_PMFJEBOBMPO_OFFSET))(this);
	}

	::System::Int32 APCKOPFFNFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_APCKOPFFNFC_OFFSET))(this);
	}

	::System::String* NCHLEJIECKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_NCHLEJIECKN_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 DGBMEAPNKNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_DGBMEAPNKNC_OFFSET))(this);
	}

	::System::Boolean NMOBBAJDHDH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_NMOBBAJDHDH_OFFSET))(this);
	}

	::System::Boolean KEFOBMAHNJC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_KEFOBMAHNJC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean DOJLDONPDED(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_DOJLDONPDED_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDIOGJEDBF_JEPCAOIJNHG_OFFSET))(this);
	}
};
