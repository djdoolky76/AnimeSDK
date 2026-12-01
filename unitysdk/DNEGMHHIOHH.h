#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DNEGMHHIOHH_AFDCBDLGNEJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define DNEGMHHIOHH_DMFGLGCGPNK_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define DNEGMHHIOHH_EHKLADMFJKC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DNEGMHHIOHH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DNEGMHHIOHH_FMFNNILDCJM_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define DNEGMHHIOHH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DNEGMHHIOHH_GKNEMANBICM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DNEGMHHIOHH_HBKPFFGPDID_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DNEGMHHIOHH_OBCPKNGLDNH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DNEGMHHIOHH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DNEGMHHIOHH_TypeDefinitionIndex = 14500;

struct alignas(4) DNEGMHHIOHH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEGMHHIOHH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNEGMHHIOHH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean FMFNNILDCJM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DNEGMHHIOHH_FMFNNILDCJM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DMFGLGCGPNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEGMHHIOHH_DMFGLGCGPNK_OFFSET))(this);
	}

	/*
	::DNEGMHHIOHH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DNEGMHHIOHH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNEGMHHIOHH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HBKPFFGPDID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEGMHHIOHH_HBKPFFGPDID_OFFSET))(this);
	}

	::System::Int32 GKNEMANBICM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEGMHHIOHH_GKNEMANBICM_OFFSET))(this);
	}

	::System::Int32 OBCPKNGLDNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEGMHHIOHH_OBCPKNGLDNH_OFFSET))(this);
	}

	::System::Int32 AFDCBDLGNEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEGMHHIOHH_AFDCBDLGNEJ_OFFSET))(this);
	}

	::System::Int32 EHKLADMFJKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEGMHHIOHH_EHKLADMFJKC_OFFSET))(this);
	}
};
