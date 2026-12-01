#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IJHHGCKAMIH_AKGPJINFHOF_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define IJHHGCKAMIH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1781B8A0)
#define IJHHGCKAMIH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IJHHGCKAMIH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IJHHGCKAMIH_GFEGBOJIPON_OFFSET UNITYSDK_OFFSET(0x79C250)
#define IJHHGCKAMIH_NHNGOPIDDEG_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define IJHHGCKAMIH_NNCCCPFLMHI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IJHHGCKAMIH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IJHHGCKAMIH_TypeDefinitionIndex = 15992;

struct alignas(4) IJHHGCKAMIH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHHGCKAMIH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IJHHGCKAMIH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean AKGPJINFHOF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IJHHGCKAMIH_AKGPJINFHOF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NNCCCPFLMHI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHHGCKAMIH_NNCCCPFLMHI_OFFSET))(this);
	}

	::System::Int32 NHNGOPIDDEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHHGCKAMIH_NHNGOPIDDEG_OFFSET))(this);
	}

	/*
	static ::IJHHGCKAMIH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IJHHGCKAMIH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IJHHGCKAMIH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GFEGBOJIPON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHHGCKAMIH_GFEGBOJIPON_OFFSET))(this);
	}

	/*
	::IJHHGCKAMIH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IJHHGCKAMIH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IJHHGCKAMIH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
