#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EJPGNHEMAOH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19357F10)
#define EJPGNHEMAOH_ANDPBMHFBEL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define EJPGNHEMAOH_CABNMOKGDOG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EJPGNHEMAOH_CCNOAHLJNHE_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define EJPGNHEMAOH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EJPGNHEMAOH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EJPGNHEMAOH_KGHDCCNEMOG_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define EJPGNHEMAOH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EJPGNHEMAOH_TypeDefinitionIndex = 15417;

struct alignas(4) EJPGNHEMAOH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPGNHEMAOH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJPGNHEMAOH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* ANDPBMHFBEL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPGNHEMAOH_ANDPBMHFBEL_OFFSET))(this);
	}

	/*
	static ::EJPGNHEMAOH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EJPGNHEMAOH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EJPGNHEMAOH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CCNOAHLJNHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPGNHEMAOH_CCNOAHLJNHE_OFFSET))(this);
	}

	::System::Int32 CABNMOKGDOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPGNHEMAOH_CABNMOKGDOG_OFFSET))(this);
	}

	::System::Boolean KGHDCCNEMOG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EJPGNHEMAOH_KGHDCCNEMOG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::EJPGNHEMAOH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EJPGNHEMAOH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJPGNHEMAOH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
