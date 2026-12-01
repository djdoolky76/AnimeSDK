#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CGMMPCMECEB_ADPKONLEOCC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CGMMPCMECEB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18602CD0)
#define CGMMPCMECEB_ANMMHEIIPMH_OFFSET UNITYSDK_OFFSET(0x79B430)
#define CGMMPCMECEB_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CGMMPCMECEB_FIBMCCIFEGJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CGMMPCMECEB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CGMMPCMECEB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CGMMPCMECEB_GPPBLJKFDNG_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define CGMMPCMECEB_HDPCPJFPPMD_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define CGMMPCMECEB_HEHGFNCLIOL_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define CGMMPCMECEB_MBAMAMLCJMM_OFFSET UNITYSDK_OFFSET(0x79B270)
#define CGMMPCMECEB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CGMMPCMECEB_TypeDefinitionIndex = 17424;

struct alignas(4) CGMMPCMECEB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGMMPCMECEB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGMMPCMECEB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GPPBLJKFDNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGMMPCMECEB_GPPBLJKFDNG_OFFSET))(this);
	}

	/*
	::CGMMPCMECEB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CGMMPCMECEB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGMMPCMECEB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean MBAMAMLCJMM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CGMMPCMECEB_MBAMAMLCJMM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FIBMCCIFEGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGMMPCMECEB_FIBMCCIFEGJ_OFFSET))(this);
	}

	::System::Int32 ADPKONLEOCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGMMPCMECEB_ADPKONLEOCC_OFFSET))(this);
	}

	::System::Int32 HEHGFNCLIOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGMMPCMECEB_HEHGFNCLIOL_OFFSET))(this);
	}

	/*
	static ::CGMMPCMECEB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CGMMPCMECEB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CGMMPCMECEB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 ANMMHEIIPMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGMMPCMECEB_ANMMHEIIPMH_OFFSET))(this);
	}

	::System::Boolean HDPCPJFPPMD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CGMMPCMECEB_HDPCPJFPPMD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGMMPCMECEB_BFNCIKBAHGH_OFFSET))(this);
	}
};
