#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MKKFHDNCDGK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E7A91C0)
#define MKKFHDNCDGK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MKKFHDNCDGK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MKKFHDNCDGK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MKKFHDNCDGK_GIBFOOGLINL_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define MKKFHDNCDGK_HPOKOBMDIHN_OFFSET UNITYSDK_OFFSET(0x79B350)
#define MKKFHDNCDGK_JPKBCDGFOOE_OFFSET UNITYSDK_OFFSET(0x79B270)
#define MKKFHDNCDGK_NBHPJKPCJKP_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define MKKFHDNCDGK_NDKDPPNJDAM_OFFSET UNITYSDK_OFFSET(0x79B430)
#define MKKFHDNCDGK_PMPMNJHHOJI_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define MKKFHDNCDGK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MKKFHDNCDGK_TypeDefinitionIndex = 14261;

struct alignas(4) MKKFHDNCDGK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKFHDNCDGK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKKFHDNCDGK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NDKDPPNJDAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKFHDNCDGK_NDKDPPNJDAM_OFFSET))(this);
	}

	::System::Int32 GIBFOOGLINL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKFHDNCDGK_GIBFOOGLINL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKFHDNCDGK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean JPKBCDGFOOE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MKKFHDNCDGK_JPKBCDGFOOE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean HPOKOBMDIHN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MKKFHDNCDGK_HPOKOBMDIHN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean PMPMNJHHOJI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MKKFHDNCDGK_PMPMNJHHOJI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NBHPJKPCJKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKFHDNCDGK_NBHPJKPCJKP_OFFSET))(this);
	}

	/*
	::MKKFHDNCDGK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKKFHDNCDGK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKKFHDNCDGK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MKKFHDNCDGK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MKKFHDNCDGK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MKKFHDNCDGK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
