#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ECKKMHGKIKI.h"

namespace FlatBuffers { class ByteBuffer; }

#define CHCCFHJGMHN_ABDOGIHBADC_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define CHCCFHJGMHN_AGKMAALOIAH_OFFSET UNITYSDK_OFFSET(0x809BE0)
#define CHCCFHJGMHN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17ADABE0)
#define CHCCFHJGMHN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CHCCFHJGMHN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CHCCFHJGMHN_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CHCCFHJGMHN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CHCCFHJGMHN_TypeDefinitionIndex = 9977;

struct alignas(4) CHCCFHJGMHN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCCFHJGMHN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHCCFHJGMHN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean AGKMAALOIAH(::System::Int32 NGPKCPFNILA, ::ECKKMHGKIKI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECKKMHGKIKI&))((::PBYTE)hIl2Cpp + CHCCFHJGMHN_AGKMAALOIAH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCCFHJGMHN_OOEEAAOMMJD_OFFSET))(this);
	}

	::System::Int32 ABDOGIHBADC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCCFHJGMHN_ABDOGIHBADC_OFFSET))(this);
	}

	/*
	::CHCCFHJGMHN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHCCFHJGMHN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHCCFHJGMHN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CHCCFHJGMHN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CHCCFHJGMHN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CHCCFHJGMHN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
