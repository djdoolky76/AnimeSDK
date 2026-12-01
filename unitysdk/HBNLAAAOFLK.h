#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HBNLAAAOFLK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HBNLAAAOFLK_DLCHAHEBHIA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HBNLAAAOFLK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HBNLAAAOFLK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HBNLAAAOFLK_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79F910)
#define HBNLAAAOFLK_HDHMEAJOMLK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define HBNLAAAOFLK_KCCGLAILJIM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define HBNLAAAOFLK_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HBNLAAAOFLK_OCFPDDHAHCA_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HBNLAAAOFLK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HBNLAAAOFLK_TypeDefinitionIndex = 12325;

struct alignas(4) HBNLAAAOFLK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBNLAAAOFLK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBNLAAAOFLK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HDHMEAJOMLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBNLAAAOFLK_HDHMEAJOMLK_OFFSET))(this);
	}

	/*
	::HBNLAAAOFLK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HBNLAAAOFLK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBNLAAAOFLK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBNLAAAOFLK_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBNLAAAOFLK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBNLAAAOFLK_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 DLCHAHEBHIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBNLAAAOFLK_DLCHAHEBHIA_OFFSET))(this);
	}

	::System::Int32 OCFPDDHAHCA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBNLAAAOFLK_OCFPDDHAHCA_OFFSET))(this);
	}

	::System::Int32 KCCGLAILJIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBNLAAAOFLK_KCCGLAILJIM_OFFSET))(this);
	}
};
