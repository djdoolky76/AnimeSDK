#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MMNAIFEKLHJ_EDJMFGPCONN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MMNAIFEKLHJ_FEMOOPLIDDE_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define MMNAIFEKLHJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MMNAIFEKLHJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MMNAIFEKLHJ_GJGOKFLIPKE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MMNAIFEKLHJ_NNKEBLIFLKL_OFFSET UNITYSDK_OFFSET(0x79F390)
#define MMNAIFEKLHJ_OGCEGBGPGHL_OFFSET UNITYSDK_OFFSET(0x79F910)
#define MMNAIFEKLHJ_ONLDBIJAFKJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MMNAIFEKLHJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MMNAIFEKLHJ_TypeDefinitionIndex = 16386;

struct alignas(4) MMNAIFEKLHJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMNAIFEKLHJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMNAIFEKLHJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NNKEBLIFLKL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMNAIFEKLHJ_NNKEBLIFLKL_OFFSET))(this);
	}

	::System::String* OGCEGBGPGHL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMNAIFEKLHJ_OGCEGBGPGHL_OFFSET))(this);
	}

	/*
	::MMNAIFEKLHJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMNAIFEKLHJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMNAIFEKLHJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 EDJMFGPCONN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMNAIFEKLHJ_EDJMFGPCONN_OFFSET))(this);
	}

	::System::Int32 GJGOKFLIPKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMNAIFEKLHJ_GJGOKFLIPKE_OFFSET))(this);
	}

	::System::String* FEMOOPLIDDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMNAIFEKLHJ_FEMOOPLIDDE_OFFSET))(this);
	}

	::System::String* ONLDBIJAFKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMNAIFEKLHJ_ONLDBIJAFKJ_OFFSET))(this);
	}
};
