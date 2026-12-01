#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NJCPGBGDIGH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1DA114F0)
#define NJCPGBGDIGH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NJCPGBGDIGH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NJCPGBGDIGH_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define NJCPGBGDIGH_IFHAJGFAEGN_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define NJCPGBGDIGH_IHBJDOALCAL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NJCPGBGDIGH_IHGHCFHJNJC_OFFSET UNITYSDK_OFFSET(0x79B640)
#define NJCPGBGDIGH_LFJGAPEFEIO_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define NJCPGBGDIGH_MPJJDBDNEMN_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define NJCPGBGDIGH_OIIGAGPKCBK_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define NJCPGBGDIGH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NJCPGBGDIGH_TypeDefinitionIndex = 17881;

struct alignas(4) NJCPGBGDIGH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCPGBGDIGH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJCPGBGDIGH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NJCPGBGDIGH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJCPGBGDIGH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJCPGBGDIGH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OIIGAGPKCBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCPGBGDIGH_OIIGAGPKCBK_OFFSET))(this);
	}

	::System::String* IFHAJGFAEGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCPGBGDIGH_IFHAJGFAEGN_OFFSET))(this);
	}

	::System::Int32 IHBJDOALCAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCPGBGDIGH_IHBJDOALCAL_OFFSET))(this);
	}

	/*
	static ::NJCPGBGDIGH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NJCPGBGDIGH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NJCPGBGDIGH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MPJJDBDNEMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCPGBGDIGH_MPJJDBDNEMN_OFFSET))(this);
	}

	::System::Int32 IHGHCFHJNJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCPGBGDIGH_IHGHCFHJNJC_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCPGBGDIGH_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 LFJGAPEFEIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCPGBGDIGH_LFJGAPEFEIO_OFFSET))(this);
	}
};
