#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MFFPEAHHJCN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D530200)
#define MFFPEAHHJCN_AOGGBCMHDCC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MFFPEAHHJCN_CNHPFBFIFDD_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define MFFPEAHHJCN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MFFPEAHHJCN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MFFPEAHHJCN_JPAEEAHKBBA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define MFFPEAHHJCN_LPMKFODCIOP_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define MFFPEAHHJCN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MFFPEAHHJCN_TypeDefinitionIndex = 9657;

struct alignas(4) MFFPEAHHJCN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFFPEAHHJCN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFFPEAHHJCN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* CNHPFBFIFDD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFFPEAHHJCN_CNHPFBFIFDD_OFFSET))(this);
	}

	::System::String* JPAEEAHKBBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFFPEAHHJCN_JPAEEAHKBBA_OFFSET))(this);
	}

	/*
	::MFFPEAHHJCN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MFFPEAHHJCN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFFPEAHHJCN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 AOGGBCMHDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFFPEAHHJCN_AOGGBCMHDCC_OFFSET))(this);
	}

	::System::Int32 LPMKFODCIOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFFPEAHHJCN_LPMKFODCIOP_OFFSET))(this);
	}

	/*
	static ::MFFPEAHHJCN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MFFPEAHHJCN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MFFPEAHHJCN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
