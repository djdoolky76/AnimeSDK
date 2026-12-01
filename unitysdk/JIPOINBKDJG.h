#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JIPOINBKDJG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17443B40)
#define JIPOINBKDJG_BPGJILKCHAO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JIPOINBKDJG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JIPOINBKDJG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JIPOINBKDJG_KOBKNCFGCMJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JIPOINBKDJG_LAJEENAKAAF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JIPOINBKDJG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JIPOINBKDJG_TypeDefinitionIndex = 10724;

struct alignas(4) JIPOINBKDJG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPOINBKDJG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIPOINBKDJG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KOBKNCFGCMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPOINBKDJG_KOBKNCFGCMJ_OFFSET))(this);
	}

	::System::Int32 BPGJILKCHAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPOINBKDJG_BPGJILKCHAO_OFFSET))(this);
	}

	/*
	::JIPOINBKDJG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIPOINBKDJG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIPOINBKDJG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JIPOINBKDJG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 ILIOKHFCNBM, ::System::Int32 CGEIAIEPEHK, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JIPOINBKDJG(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JIPOINBKDJG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, ILIOKHFCNBM, CGEIAIEPEHK, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LAJEENAKAAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPOINBKDJG_LAJEENAKAAF_OFFSET))(this);
	}
};
