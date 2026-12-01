#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define AGPKFLMBECE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1900E450)
#define AGPKFLMBECE_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define AGPKFLMBECE_EMKKEDEKAJD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AGPKFLMBECE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AGPKFLMBECE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AGPKFLMBECE_KABLLHPPHGJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AGPKFLMBECE_KKEIONKEELK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AGPKFLMBECE_NALLEHMKACK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define AGPKFLMBECE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AGPKFLMBECE_TypeDefinitionIndex = 16582;

struct alignas(4) AGPKFLMBECE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPKFLMBECE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGPKFLMBECE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AGPKFLMBECE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AGPKFLMBECE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AGPKFLMBECE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPKFLMBECE_CEMOMOHKBGF_OFFSET))(this);
	}

	/*
	::AGPKFLMBECE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGPKFLMBECE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGPKFLMBECE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KKEIONKEELK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPKFLMBECE_KKEIONKEELK_OFFSET))(this);
	}

	::System::Int32 KABLLHPPHGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPKFLMBECE_KABLLHPPHGJ_OFFSET))(this);
	}

	::System::Int32 EMKKEDEKAJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPKFLMBECE_EMKKEDEKAJD_OFFSET))(this);
	}

	::System::Int32 NALLEHMKACK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPKFLMBECE_NALLEHMKACK_OFFSET))(this);
	}
};
