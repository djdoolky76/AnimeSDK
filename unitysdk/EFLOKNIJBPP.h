#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EFLOKNIJBPP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EFLOKNIJBPP_CJDAAJJFCBL_OFFSET UNITYSDK_OFFSET(0x79B490)
#define EFLOKNIJBPP_DJKNIBMPDKD_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define EFLOKNIJBPP_DPPKCIEOIGB_OFFSET UNITYSDK_OFFSET(0x793020)
#define EFLOKNIJBPP_ELPPDFNMJOJ_OFFSET UNITYSDK_OFFSET(0x7AA350)
#define EFLOKNIJBPP_FABGGJBILMJ_OFFSET UNITYSDK_OFFSET(0x797FB0)
#define EFLOKNIJBPP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EFLOKNIJBPP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EFLOKNIJBPP_JFOOKMMJEEA_OFFSET UNITYSDK_OFFSET(0x7AA9D0)
#define EFLOKNIJBPP_JKLOEMBLJHF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define EFLOKNIJBPP_JNIDCDFFLMG_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define EFLOKNIJBPP_JONEPKOJIMI_OFFSET UNITYSDK_OFFSET(0x7A01B0)
#define EFLOKNIJBPP_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define EFLOKNIJBPP_KONIKFAKBEO_OFFSET UNITYSDK_OFFSET(0x797F10)
#define EFLOKNIJBPP_LHGIGCFKPBC_OFFSET UNITYSDK_OFFSET(0x79F610)
#define EFLOKNIJBPP_LNENHEBDDIG_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define EFLOKNIJBPP_MOOLFOFFHND_OFFSET UNITYSDK_OFFSET(0x796130)
#define EFLOKNIJBPP_NGFMABNNJNM_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define EFLOKNIJBPP_NKDJOEIKMAG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define EFLOKNIJBPP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EFLOKNIJBPP_TypeDefinitionIndex = 17408;

struct alignas(4) EFLOKNIJBPP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFLOKNIJBPP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LHGIGCFKPBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_LHGIGCFKPBC_OFFSET))(this);
	}

	::System::Int32 LNENHEBDDIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_LNENHEBDDIG_OFFSET))(this);
	}

	::System::Int32 DPPKCIEOIGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_DPPKCIEOIGB_OFFSET))(this);
	}

	::System::Boolean JFOOKMMJEEA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_JFOOKMMJEEA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JKLOEMBLJHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_JKLOEMBLJHF_OFFSET))(this);
	}

	::System::Int32 CJDAAJJFCBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_CJDAAJJFCBL_OFFSET))(this);
	}

	/*
	::EFLOKNIJBPP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EFLOKNIJBPP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DJKNIBMPDKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_DJKNIBMPDKD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 NGFMABNNJNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_NGFMABNNJNM_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 KONIKFAKBEO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_KONIKFAKBEO_OFFSET))(this);
	}

	::System::Boolean ELPPDFNMJOJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_ELPPDFNMJOJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 MOOLFOFFHND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_MOOLFOFFHND_OFFSET))(this);
	}

	::System::Int32 NKDJOEIKMAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_NKDJOEIKMAG_OFFSET))(this);
	}

	::System::Int32 JNIDCDFFLMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_JNIDCDFFLMG_OFFSET))(this);
	}

	::System::Int32 FABGGJBILMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_FABGGJBILMJ_OFFSET))(this);
	}

	::System::Int32 JONEPKOJIMI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLOKNIJBPP_JONEPKOJIMI_OFFSET))(this);
	}
};
