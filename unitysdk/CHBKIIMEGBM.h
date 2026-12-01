#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CHBKIIMEGBM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174DF720)
#define CHBKIIMEGBM_DFFEALDOICO_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define CHBKIIMEGBM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CHBKIIMEGBM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CHBKIIMEGBM_GLEHHEEMKJI_OFFSET UNITYSDK_OFFSET(0x79B350)
#define CHBKIIMEGBM_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CHBKIIMEGBM_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CHBKIIMEGBM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CHBKIIMEGBM_TypeDefinitionIndex = 10911;

struct alignas(4) CHBKIIMEGBM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBKIIMEGBM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHBKIIMEGBM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CHBKIIMEGBM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CHBKIIMEGBM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHBKIIMEGBM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBKIIMEGBM_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBKIIMEGBM_GNPOGDBEPLD_OFFSET))(this);
	}

	/*
	static ::CHBKIIMEGBM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CHBKIIMEGBM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CHBKIIMEGBM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 DFFEALDOICO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBKIIMEGBM_DFFEALDOICO_OFFSET))(this);
	}

	::System::Boolean GLEHHEEMKJI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CHBKIIMEGBM_GLEHHEEMKJI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
