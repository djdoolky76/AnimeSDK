#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PAOCPCMGAFM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D265A60)
#define PAOCPCMGAFM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PAOCPCMGAFM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PAOCPCMGAFM_JDMLPCJGPJJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PAOCPCMGAFM_JIBLLNBKJMK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PAOCPCMGAFM_NJOECEMKOIM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PAOCPCMGAFM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PAOCPCMGAFM_TypeDefinitionIndex = 10254;

struct alignas(4) PAOCPCMGAFM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAOCPCMGAFM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAOCPCMGAFM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NJOECEMKOIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAOCPCMGAFM_NJOECEMKOIM_OFFSET))(this);
	}

	::System::String* JDMLPCJGPJJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAOCPCMGAFM_JDMLPCJGPJJ_OFFSET))(this);
	}

	/*
	static ::PAOCPCMGAFM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PAOCPCMGAFM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PAOCPCMGAFM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::PAOCPCMGAFM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PAOCPCMGAFM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAOCPCMGAFM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JIBLLNBKJMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAOCPCMGAFM_JIBLLNBKJMK_OFFSET))(this);
	}
};
