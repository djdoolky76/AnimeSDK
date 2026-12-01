#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IDMAKMKKFPP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IDMAKMKKFPP_BJPAOPFKPEI_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define IDMAKMKKFPP_EJBGBAIONAG_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define IDMAKMKKFPP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IDMAKMKKFPP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IDMAKMKKFPP_GOACMMEFJEM_OFFSET UNITYSDK_OFFSET(0x79B560)
#define IDMAKMKKFPP_HOKDLLEFOOH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define IDMAKMKKFPP_NIIANNCNNDP_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define IDMAKMKKFPP_PNMAJLJNILB_OFFSET UNITYSDK_OFFSET(0x79F990)
#define IDMAKMKKFPP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IDMAKMKKFPP_TypeDefinitionIndex = 17885;

struct alignas(4) IDMAKMKKFPP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDMAKMKKFPP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDMAKMKKFPP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IDMAKMKKFPP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IDMAKMKKFPP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDMAKMKKFPP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HOKDLLEFOOH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDMAKMKKFPP_HOKDLLEFOOH_OFFSET))(this);
	}

	::System::String* BJPAOPFKPEI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDMAKMKKFPP_BJPAOPFKPEI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDMAKMKKFPP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 EJBGBAIONAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDMAKMKKFPP_EJBGBAIONAG_OFFSET))(this);
	}

	::System::Boolean NIIANNCNNDP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IDMAKMKKFPP_NIIANNCNNDP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GOACMMEFJEM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDMAKMKKFPP_GOACMMEFJEM_OFFSET))(this);
	}

	::System::Int32 PNMAJLJNILB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDMAKMKKFPP_PNMAJLJNILB_OFFSET))(this);
	}
};
