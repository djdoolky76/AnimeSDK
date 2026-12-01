#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AJNFPOBEAFN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AJNFPOBEAFN_CFFINOGBNIG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define AJNFPOBEAFN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AJNFPOBEAFN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AJNFPOBEAFN_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define AJNFPOBEAFN_PPIDKPHADJK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AJNFPOBEAFN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AJNFPOBEAFN_TypeDefinitionIndex = 17711;

struct alignas(4) AJNFPOBEAFN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJNFPOBEAFN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJNFPOBEAFN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* CFFINOGBNIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJNFPOBEAFN_CFFINOGBNIG_OFFSET))(this);
	}

	/*
	::AJNFPOBEAFN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AJNFPOBEAFN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJNFPOBEAFN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJNFPOBEAFN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 PPIDKPHADJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJNFPOBEAFN_PPIDKPHADJK_OFFSET))(this);
	}

	::System::String* LKCAOAIGCEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJNFPOBEAFN_LKCAOAIGCEE_OFFSET))(this);
	}
};
