#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MKNIEKDJDOJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D246700)
#define MKNIEKDJDOJ_BOECOBCJFML_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MKNIEKDJDOJ_DFGCNPJLGCC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MKNIEKDJDOJ_EPBMJNEECAB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MKNIEKDJDOJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MKNIEKDJDOJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MKNIEKDJDOJ_IANCDABCDBP_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define MKNIEKDJDOJ_ICAILKLDKCJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MKNIEKDJDOJ_MFNKEPOMINB_OFFSET UNITYSDK_OFFSET(0x79B490)
#define MKNIEKDJDOJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MKNIEKDJDOJ_TypeDefinitionIndex = 11594;

struct alignas(4) MKNIEKDJDOJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNIEKDJDOJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKNIEKDJDOJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MKNIEKDJDOJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKNIEKDJDOJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKNIEKDJDOJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MKNIEKDJDOJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MKNIEKDJDOJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MKNIEKDJDOJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MFNKEPOMINB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNIEKDJDOJ_MFNKEPOMINB_OFFSET))(this);
	}

	::System::Int32 EPBMJNEECAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNIEKDJDOJ_EPBMJNEECAB_OFFSET))(this);
	}

	::System::String* ICAILKLDKCJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNIEKDJDOJ_ICAILKLDKCJ_OFFSET))(this);
	}

	::System::Int32 BOECOBCJFML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNIEKDJDOJ_BOECOBCJFML_OFFSET))(this);
	}

	::System::Int32 DFGCNPJLGCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNIEKDJDOJ_DFGCNPJLGCC_OFFSET))(this);
	}

	::System::String* IANCDABCDBP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNIEKDJDOJ_IANCDABCDBP_OFFSET))(this);
	}
};
