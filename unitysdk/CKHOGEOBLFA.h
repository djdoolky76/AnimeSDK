#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CKHOGEOBLFA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19027ED0)
#define CKHOGEOBLFA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CKHOGEOBLFA_FJHGAJMOKCL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CKHOGEOBLFA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CKHOGEOBLFA_FNMDFHMDAAD_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CKHOGEOBLFA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CKHOGEOBLFA_PCMDAJCDOIO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CKHOGEOBLFA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CKHOGEOBLFA_TypeDefinitionIndex = 16449;

struct alignas(4) CKHOGEOBLFA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHOGEOBLFA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKHOGEOBLFA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CKHOGEOBLFA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CKHOGEOBLFA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CKHOGEOBLFA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::CKHOGEOBLFA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKHOGEOBLFA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKHOGEOBLFA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PCMDAJCDOIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHOGEOBLFA_PCMDAJCDOIO_OFFSET))(this);
	}

	::System::Int32 FNMDFHMDAAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHOGEOBLFA_FNMDFHMDAAD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHOGEOBLFA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 FJHGAJMOKCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHOGEOBLFA_FJHGAJMOKCL_OFFSET))(this);
	}
};
