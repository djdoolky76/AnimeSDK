#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IMAPBFNMEDN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IMAPBFNMEDN_BNBOKPHIHJG_OFFSET UNITYSDK_OFFSET(0x79B350)
#define IMAPBFNMEDN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IMAPBFNMEDN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IMAPBFNMEDN_JOICALAKAEE_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define IMAPBFNMEDN_KFGJCNOLPME_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IMAPBFNMEDN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IMAPBFNMEDN_TypeDefinitionIndex = 17068;

struct alignas(4) IMAPBFNMEDN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAPBFNMEDN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMAPBFNMEDN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JOICALAKAEE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAPBFNMEDN_JOICALAKAEE_OFFSET))(this);
	}

	::System::Int32 KFGJCNOLPME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAPBFNMEDN_KFGJCNOLPME_OFFSET))(this);
	}

	/*
	::IMAPBFNMEDN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMAPBFNMEDN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMAPBFNMEDN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean BNBOKPHIHJG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IMAPBFNMEDN_BNBOKPHIHJG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAPBFNMEDN_BHPEICEOEGE_OFFSET))(this);
	}
};
