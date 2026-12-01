#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ECKKMHGKIKI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ECMOIJGPBHL_ABDOGIHBADC_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define ECMOIJGPBHL_AGKMAALOIAH_OFFSET UNITYSDK_OFFSET(0x7D2EE0)
#define ECMOIJGPBHL_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ECMOIJGPBHL_ELOCNEANFEC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define ECMOIJGPBHL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ECMOIJGPBHL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ECMOIJGPBHL_KOBKNCFGCMJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ECMOIJGPBHL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ECMOIJGPBHL_TypeDefinitionIndex = 15666;

struct alignas(4) ECMOIJGPBHL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOIJGPBHL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECMOIJGPBHL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOIJGPBHL_CEMOMOHKBGF_OFFSET))(this);
	}

	::System::Int32 KOBKNCFGCMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOIJGPBHL_KOBKNCFGCMJ_OFFSET))(this);
	}

	/*
	::ECMOIJGPBHL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ECMOIJGPBHL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECMOIJGPBHL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ABDOGIHBADC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOIJGPBHL_ABDOGIHBADC_OFFSET))(this);
	}

	::System::String* ELOCNEANFEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOIJGPBHL_ELOCNEANFEC_OFFSET))(this);
	}

	::System::Boolean AGKMAALOIAH(::System::Int32 NGPKCPFNILA, ::ECKKMHGKIKI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECKKMHGKIKI&))((::PBYTE)hIl2Cpp + ECMOIJGPBHL_AGKMAALOIAH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
