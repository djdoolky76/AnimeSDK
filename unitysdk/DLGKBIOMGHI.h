#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DLGKBIOMGHI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19037080)
#define DLGKBIOMGHI_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DLGKBIOMGHI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DLGKBIOMGHI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DLGKBIOMGHI_IEJKKBJCIEO_OFFSET UNITYSDK_OFFSET(0x79B430)
#define DLGKBIOMGHI_KFCODCOANCP_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define DLGKBIOMGHI_KIGIGFOAPHG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DLGKBIOMGHI_OCGDIEELLJL_OFFSET UNITYSDK_OFFSET(0x79B270)
#define DLGKBIOMGHI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DLGKBIOMGHI_TypeDefinitionIndex = 17322;

struct alignas(4) DLGKBIOMGHI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGKBIOMGHI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLGKBIOMGHI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGKBIOMGHI_DLPGFEAECCG_OFFSET))(this);
	}

	/*
	static ::DLGKBIOMGHI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DLGKBIOMGHI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DLGKBIOMGHI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean OCGDIEELLJL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DLGKBIOMGHI_OCGDIEELLJL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DLGKBIOMGHI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLGKBIOMGHI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLGKBIOMGHI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IEJKKBJCIEO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGKBIOMGHI_IEJKKBJCIEO_OFFSET))(this);
	}

	::System::String* KFCODCOANCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGKBIOMGHI_KFCODCOANCP_OFFSET))(this);
	}

	::System::Int32 KIGIGFOAPHG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGKBIOMGHI_KIGIGFOAPHG_OFFSET))(this);
	}
};
