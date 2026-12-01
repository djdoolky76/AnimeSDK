#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FKLGIJGOPKD_AIMOBBJENMB_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define FKLGIJGOPKD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16DE8480)
#define FKLGIJGOPKD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FKLGIJGOPKD_EFFLBNNDEPK_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define FKLGIJGOPKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FKLGIJGOPKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FKLGIJGOPKD_GKPAGNBGFOP_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FKLGIJGOPKD_NEMEKCFPPLJ_OFFSET UNITYSDK_OFFSET(0x79F910)
#define FKLGIJGOPKD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FKLGIJGOPKD_TypeDefinitionIndex = 17988;

struct alignas(4) FKLGIJGOPKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLGIJGOPKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKLGIJGOPKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FKLGIJGOPKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKLGIJGOPKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKLGIJGOPKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean AIMOBBJENMB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FKLGIJGOPKD_AIMOBBJENMB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* NEMEKCFPPLJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLGIJGOPKD_NEMEKCFPPLJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLGIJGOPKD_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 EFFLBNNDEPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLGIJGOPKD_EFFLBNNDEPK_OFFSET))(this);
	}

	::System::Int32 GKPAGNBGFOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLGIJGOPKD_GKPAGNBGFOP_OFFSET))(this);
	}

	/*
	static ::FKLGIJGOPKD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FKLGIJGOPKD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FKLGIJGOPKD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
