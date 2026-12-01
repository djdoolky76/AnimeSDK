#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JCLEAAJOCMN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JCLEAAJOCMN_CKHAJLGEFCO_OFFSET UNITYSDK_OFFSET(0x806960)
#define JCLEAAJOCMN_CKPBKEGHKPM_OFFSET UNITYSDK_OFFSET(0x812260)
#define JCLEAAJOCMN_DNELJPNNMHJ_OFFSET UNITYSDK_OFFSET(0x806910)
#define JCLEAAJOCMN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JCLEAAJOCMN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JCLEAAJOCMN_HOOPIGDGCNO_OFFSET UNITYSDK_OFFSET(0x7A8050)
#define JCLEAAJOCMN_HPOJKEGNEON_OFFSET UNITYSDK_OFFSET(0x7D60D0)
#define JCLEAAJOCMN_JMPJDBAAIBL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JCLEAAJOCMN_KIKFFFKJFCI_OFFSET UNITYSDK_OFFSET(0x807470)
#define JCLEAAJOCMN_NLHGNJFGBKA_OFFSET UNITYSDK_OFFSET(0x7D2910)
#define JCLEAAJOCMN_OOMGJBCIJKM_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define JCLEAAJOCMN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JCLEAAJOCMN_TypeDefinitionIndex = 16848;

struct alignas(4) JCLEAAJOCMN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLEAAJOCMN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCLEAAJOCMN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Single KIKFFFKJFCI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLEAAJOCMN_KIKFFFKJFCI_OFFSET))(this);
	}

	::System::Single HPOJKEGNEON()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLEAAJOCMN_HPOJKEGNEON_OFFSET))(this);
	}

	::System::Single HOOPIGDGCNO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLEAAJOCMN_HOOPIGDGCNO_OFFSET))(this);
	}

	::System::Single DNELJPNNMHJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLEAAJOCMN_DNELJPNNMHJ_OFFSET))(this);
	}

	::System::Int32 JMPJDBAAIBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLEAAJOCMN_JMPJDBAAIBL_OFFSET))(this);
	}

	::System::Int32 OOMGJBCIJKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLEAAJOCMN_OOMGJBCIJKM_OFFSET))(this);
	}

	::System::UInt64 NLHGNJFGBKA()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLEAAJOCMN_NLHGNJFGBKA_OFFSET))(this);
	}

	::System::Single CKPBKEGHKPM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLEAAJOCMN_CKPBKEGHKPM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLEAAJOCMN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Single CKHAJLGEFCO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLEAAJOCMN_CKHAJLGEFCO_OFFSET))(this);
	}

	/*
	::JCLEAAJOCMN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JCLEAAJOCMN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCLEAAJOCMN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
