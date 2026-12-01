#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CNFBADJGBGA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14599090)
#define CNFBADJGBGA_EMBBDADKAEO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define CNFBADJGBGA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CNFBADJGBGA_FMAEHNJENOM_OFFSET UNITYSDK_OFFSET(0x7AAD30)
#define CNFBADJGBGA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CNFBADJGBGA_GFNGLDACLCJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define CNFBADJGBGA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CNFBADJGBGA_TypeDefinitionIndex = 13575;

struct alignas(4) CNFBADJGBGA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFBADJGBGA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNFBADJGBGA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CNFBADJGBGA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::String* GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CNFBADJGBGA(*)(::System::Int32, ::System::String*, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CNFBADJGBGA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::CNFBADJGBGA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CNFBADJGBGA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNFBADJGBGA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GFNGLDACLCJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFBADJGBGA_GFNGLDACLCJ_OFFSET))(this);
	}

	::System::String* EMBBDADKAEO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFBADJGBGA_EMBBDADKAEO_OFFSET))(this);
	}

	::System::Span_1_9011FAD97750D224<::System::Byte> FMAEHNJENOM()
	{
		return ((::System::Span_1_9011FAD97750D224<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFBADJGBGA_FMAEHNJENOM_OFFSET))(this);
	}
};
