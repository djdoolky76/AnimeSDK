#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FKLFMHJPOJL_AFPFLCBMKEP_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define FKLFMHJPOJL_AIEHHLAPJLG_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define FKLFMHJPOJL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1799A9E0)
#define FKLFMHJPOJL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FKLFMHJPOJL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FKLFMHJPOJL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FKLFMHJPOJL_GJFLDAODNKB_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FKLFMHJPOJL_HEAFLMHCIOF_OFFSET UNITYSDK_OFFSET(0x7AA4B0)
#define FKLFMHJPOJL_HPJKKKLKBNO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FKLFMHJPOJL_IKMJNDEECLK_OFFSET UNITYSDK_OFFSET(0x7AA530)
#define FKLFMHJPOJL_MIFDGAKEDPB_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FKLFMHJPOJL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FKLFMHJPOJL_TypeDefinitionIndex = 12482;

struct alignas(4) FKLFMHJPOJL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLFMHJPOJL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKLFMHJPOJL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLFMHJPOJL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 AFPFLCBMKEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLFMHJPOJL_AFPFLCBMKEP_OFFSET))(this);
	}

	::System::Int32 GJFLDAODNKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLFMHJPOJL_GJFLDAODNKB_OFFSET))(this);
	}

	/*
	static ::FKLFMHJPOJL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 NKNFIFLPMIP, ::System::Int32 FADKDNLEDDA, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FKLFMHJPOJL(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FKLFMHJPOJL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, NKNFIFLPMIP, FADKDNLEDDA, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean HEAFLMHCIOF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FKLFMHJPOJL_HEAFLMHCIOF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 MIFDGAKEDPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLFMHJPOJL_MIFDGAKEDPB_OFFSET))(this);
	}

	::System::Int32 HPJKKKLKBNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLFMHJPOJL_HPJKKKLKBNO_OFFSET))(this);
	}

	::System::String* AIEHHLAPJLG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLFMHJPOJL_AIEHHLAPJLG_OFFSET))(this);
	}

	::System::Int32 IKMJNDEECLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLFMHJPOJL_IKMJNDEECLK_OFFSET))(this);
	}

	/*
	::FKLFMHJPOJL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKLFMHJPOJL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKLFMHJPOJL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
