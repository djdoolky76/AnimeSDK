#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define AHNMCPKBONO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174CAE00)
#define AHNMCPKBONO_DJDKJPHJEGM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AHNMCPKBONO_FAEICBBLKMM_OFFSET UNITYSDK_OFFSET(0x79B350)
#define AHNMCPKBONO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AHNMCPKBONO_GBJCNBHLDCC_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define AHNMCPKBONO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AHNMCPKBONO_MLHMBPHGKBM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AHNMCPKBONO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AHNMCPKBONO_TypeDefinitionIndex = 13477;

struct alignas(4) AHNMCPKBONO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHNMCPKBONO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHNMCPKBONO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MLHMBPHGKBM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHNMCPKBONO_MLHMBPHGKBM_OFFSET))(this);
	}

	::System::Int32 GBJCNBHLDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHNMCPKBONO_GBJCNBHLDCC_OFFSET))(this);
	}

	/*
	static ::AHNMCPKBONO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AHNMCPKBONO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AHNMCPKBONO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 DJDKJPHJEGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHNMCPKBONO_DJDKJPHJEGM_OFFSET))(this);
	}

	/*
	::AHNMCPKBONO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHNMCPKBONO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHNMCPKBONO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean FAEICBBLKMM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AHNMCPKBONO_FAEICBBLKMM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
