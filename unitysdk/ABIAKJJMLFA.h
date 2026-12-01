#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ABIAKJJMLFA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x152706D0)
#define ABIAKJJMLFA_EOADNGAHPMP_OFFSET UNITYSDK_OFFSET(0x79B350)
#define ABIAKJJMLFA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ABIAKJJMLFA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ABIAKJJMLFA_GKIMFKBECJG_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define ABIAKJJMLFA_JCCDPEFDBJH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ABIAKJJMLFA_MOAPNJIOPBD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ABIAKJJMLFA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ABIAKJJMLFA_TypeDefinitionIndex = 15268;

struct alignas(4) ABIAKJJMLFA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABIAKJJMLFA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABIAKJJMLFA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MOAPNJIOPBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABIAKJJMLFA_MOAPNJIOPBD_OFFSET))(this);
	}

	::System::Int32 GKIMFKBECJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABIAKJJMLFA_GKIMFKBECJG_OFFSET))(this);
	}

	/*
	static ::ABIAKJJMLFA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ABIAKJJMLFA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ABIAKJJMLFA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean EOADNGAHPMP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ABIAKJJMLFA_EOADNGAHPMP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JCCDPEFDBJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABIAKJJMLFA_JCCDPEFDBJH_OFFSET))(this);
	}

	/*
	::ABIAKJJMLFA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ABIAKJJMLFA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABIAKJJMLFA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
