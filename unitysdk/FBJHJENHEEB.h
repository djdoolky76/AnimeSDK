#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FBJHJENHEEB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1935DD50)
#define FBJHJENHEEB_BAHOOFPAHKJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FBJHJENHEEB_EGDFHODGBPE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FBJHJENHEEB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FBJHJENHEEB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FBJHJENHEEB_IOPKFEAKLBC_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define FBJHJENHEEB_LLECPBONMPL_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define FBJHJENHEEB_PMLJDKLLOBJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define FBJHJENHEEB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FBJHJENHEEB_TypeDefinitionIndex = 16044;

struct alignas(4) FBJHJENHEEB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJHJENHEEB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBJHJENHEEB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FBJHJENHEEB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBJHJENHEEB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBJHJENHEEB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* IOPKFEAKLBC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJHJENHEEB_IOPKFEAKLBC_OFFSET))(this);
	}

	::System::String* EGDFHODGBPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJHJENHEEB_EGDFHODGBPE_OFFSET))(this);
	}

	::System::String* PMLJDKLLOBJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJHJENHEEB_PMLJDKLLOBJ_OFFSET))(this);
	}

	/*
	static ::FBJHJENHEEB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FBJHJENHEEB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FBJHJENHEEB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BAHOOFPAHKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJHJENHEEB_BAHOOFPAHKJ_OFFSET))(this);
	}

	::System::String* LLECPBONMPL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJHJENHEEB_LLECPBONMPL_OFFSET))(this);
	}
};
