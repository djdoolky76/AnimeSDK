#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ADIAOOGFDLH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x168864C0)
#define ADIAOOGFDLH_APNFOENCAJD_OFFSET UNITYSDK_OFFSET(0x79B430)
#define ADIAOOGFDLH_FGKIPEFJBBP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ADIAOOGFDLH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ADIAOOGFDLH_FOLAFHDGKKD_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define ADIAOOGFDLH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ADIAOOGFDLH_GLPODDEEBEI_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define ADIAOOGFDLH_HFEGPLEIKAO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define ADIAOOGFDLH_HPNDNPHCBOE_OFFSET UNITYSDK_OFFSET(0x79B270)
#define ADIAOOGFDLH_IBNNCNIBIGB_OFFSET UNITYSDK_OFFSET(0x79F910)
#define ADIAOOGFDLH_KGGMOCEDMJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ADIAOOGFDLH_PMNIDBKIJAD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define ADIAOOGFDLH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ADIAOOGFDLH_TypeDefinitionIndex = 16362;

struct alignas(4) ADIAOOGFDLH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIAOOGFDLH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADIAOOGFDLH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PMNIDBKIJAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIAOOGFDLH_PMNIDBKIJAD_OFFSET))(this);
	}

	::System::String* IBNNCNIBIGB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIAOOGFDLH_IBNNCNIBIGB_OFFSET))(this);
	}

	::System::Boolean FOLAFHDGKKD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ADIAOOGFDLH_FOLAFHDGKKD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 APNFOENCAJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIAOOGFDLH_APNFOENCAJD_OFFSET))(this);
	}

	::System::Int32 FGKIPEFJBBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIAOOGFDLH_FGKIPEFJBBP_OFFSET))(this);
	}

	::System::Int32 GLPODDEEBEI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIAOOGFDLH_GLPODDEEBEI_OFFSET))(this);
	}

	::System::Boolean HPNDNPHCBOE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ADIAOOGFDLH_HPNDNPHCBOE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ADIAOOGFDLH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ADIAOOGFDLH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ADIAOOGFDLH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KGGMOCEDMJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIAOOGFDLH_KGGMOCEDMJF_OFFSET))(this);
	}

	::System::Int32 HFEGPLEIKAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIAOOGFDLH_HFEGPLEIKAO_OFFSET))(this);
	}

	/*
	::ADIAOOGFDLH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADIAOOGFDLH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADIAOOGFDLH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
