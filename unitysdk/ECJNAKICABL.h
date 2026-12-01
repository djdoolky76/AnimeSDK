#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ECJNAKICABL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1529CD70)
#define ECJNAKICABL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ECJNAKICABL_EIOLNNOAIJH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define ECJNAKICABL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ECJNAKICABL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ECJNAKICABL_IHAPLENGAPN_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define ECJNAKICABL_PLNIHBIFCHL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ECJNAKICABL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ECJNAKICABL_TypeDefinitionIndex = 9599;

struct alignas(4) ECJNAKICABL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJNAKICABL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECJNAKICABL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ECJNAKICABL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ECJNAKICABL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ECJNAKICABL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* EIOLNNOAIJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJNAKICABL_EIOLNNOAIJH_OFFSET))(this);
	}

	::System::Int32 IHAPLENGAPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJNAKICABL_IHAPLENGAPN_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJNAKICABL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 PLNIHBIFCHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJNAKICABL_PLNIHBIFCHL_OFFSET))(this);
	}

	/*
	::ECJNAKICABL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ECJNAKICABL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECJNAKICABL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
