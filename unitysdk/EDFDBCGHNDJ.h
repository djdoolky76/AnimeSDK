#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EDFDBCGHNDJ_AEADMGDAKOI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EDFDBCGHNDJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1529DC90)
#define EDFDBCGHNDJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EDFDBCGHNDJ_GEOBFBMLNHP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define EDFDBCGHNDJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EDFDBCGHNDJ_GICNNLJPDON_OFFSET UNITYSDK_OFFSET(0x7A9BD0)
#define EDFDBCGHNDJ_IENOIDAJDIG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EDFDBCGHNDJ_KDALEDEGMAK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define EDFDBCGHNDJ_OCDLNKAKGPC_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define EDFDBCGHNDJ_PEJNDPPIGDI_OFFSET UNITYSDK_OFFSET(0x7A73E0)
#define EDFDBCGHNDJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EDFDBCGHNDJ_TypeDefinitionIndex = 11231;

struct alignas(4) EDFDBCGHNDJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFDBCGHNDJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDFDBCGHNDJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* KDALEDEGMAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFDBCGHNDJ_KDALEDEGMAK_OFFSET))(this);
	}

	::System::Boolean PEJNDPPIGDI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFDBCGHNDJ_PEJNDPPIGDI_OFFSET))(this);
	}

	::System::String* IENOIDAJDIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFDBCGHNDJ_IENOIDAJDIG_OFFSET))(this);
	}

	/*
	::EDFDBCGHNDJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDFDBCGHNDJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDFDBCGHNDJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* OCDLNKAKGPC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFDBCGHNDJ_OCDLNKAKGPC_OFFSET))(this);
	}

	::System::Boolean GICNNLJPDON()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFDBCGHNDJ_GICNNLJPDON_OFFSET))(this);
	}

	::System::Int32 AEADMGDAKOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFDBCGHNDJ_AEADMGDAKOI_OFFSET))(this);
	}

	/*
	static ::EDFDBCGHNDJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EDFDBCGHNDJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EDFDBCGHNDJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GEOBFBMLNHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFDBCGHNDJ_GEOBFBMLNHP_OFFSET))(this);
	}
};
