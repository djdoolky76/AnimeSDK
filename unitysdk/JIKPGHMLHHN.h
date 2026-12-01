#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JIKPGHMLHHN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JIKPGHMLHHN_DHJEJMMLPKC_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define JIKPGHMLHHN_EDBLPLJKGMJ_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define JIKPGHMLHHN_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define JIKPGHMLHHN_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define JIKPGHMLHHN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JIKPGHMLHHN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JIKPGHMLHHN_KLKEPABKHAD_OFFSET UNITYSDK_OFFSET(0x79F910)
#define JIKPGHMLHHN_LFPMCGJKHCM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JIKPGHMLHHN_OIJANICGOFC_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define JIKPGHMLHHN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JIKPGHMLHHN_TypeDefinitionIndex = 15458;

struct alignas(4) JIKPGHMLHHN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKPGHMLHHN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIKPGHMLHHN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DHJEJMMLPKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKPGHMLHHN_DHJEJMMLPKC_OFFSET))(this);
	}

	::System::Int32 LFPMCGJKHCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKPGHMLHHN_LFPMCGJKHCM_OFFSET))(this);
	}

	::System::String* KLKEPABKHAD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKPGHMLHHN_KLKEPABKHAD_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKPGHMLHHN_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Boolean EDBLPLJKGMJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JIKPGHMLHHN_EDBLPLJKGMJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKPGHMLHHN_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::JIKPGHMLHHN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIKPGHMLHHN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIKPGHMLHHN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKPGHMLHHN_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::Int32 OIJANICGOFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKPGHMLHHN_OIJANICGOFC_OFFSET))(this);
	}
};
