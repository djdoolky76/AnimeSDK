#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DAEIBPNHFJE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1902C130)
#define DAEIBPNHFJE_CCKKKNLLAJH_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define DAEIBPNHFJE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DAEIBPNHFJE_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DAEIBPNHFJE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DAEIBPNHFJE_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DAEIBPNHFJE_IFHAJGFAEGN_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DAEIBPNHFJE_KPGOBCAKBIG_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define DAEIBPNHFJE_ODEIBJJGJHK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define DAEIBPNHFJE_OILDKPJFMHC_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define DAEIBPNHFJE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DAEIBPNHFJE_TypeDefinitionIndex = 12378;

struct alignas(4) DAEIBPNHFJE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAEIBPNHFJE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAEIBPNHFJE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ODEIBJJGJHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAEIBPNHFJE_ODEIBJJGJHK_OFFSET))(this);
	}

	::System::String* IFHAJGFAEGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAEIBPNHFJE_IFHAJGFAEGN_OFFSET))(this);
	}

	/*
	static ::DAEIBPNHFJE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DAEIBPNHFJE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DAEIBPNHFJE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CCKKKNLLAJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAEIBPNHFJE_CCKKKNLLAJH_OFFSET))(this);
	}

	/*
	::DAEIBPNHFJE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DAEIBPNHFJE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAEIBPNHFJE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAEIBPNHFJE_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Int32 KPGOBCAKBIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAEIBPNHFJE_KPGOBCAKBIG_OFFSET))(this);
	}

	::System::String* OILDKPJFMHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAEIBPNHFJE_OILDKPJFMHC_OFFSET))(this);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAEIBPNHFJE_HLNMHAPKNIL_OFFSET))(this);
	}
};
