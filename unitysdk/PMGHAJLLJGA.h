#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PMGHAJLLJGA_BAMIFNGGJBF_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define PMGHAJLLJGA_BHFHJFNJOPF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PMGHAJLLJGA_BIMIFKGGCBP_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define PMGHAJLLJGA_EPGFNOGMJLG_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define PMGHAJLLJGA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PMGHAJLLJGA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PMGHAJLLJGA_HDKHNDFGDAI_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PMGHAJLLJGA_ICEABOBDOHD_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define PMGHAJLLJGA_KGJHKJDJOJB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PMGHAJLLJGA_LGGKHCBHKLF_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PMGHAJLLJGA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PMGHAJLLJGA_TypeDefinitionIndex = 12616;

struct alignas(4) PMGHAJLLJGA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGHAJLLJGA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMGHAJLLJGA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 EPGFNOGMJLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGHAJLLJGA_EPGFNOGMJLG_OFFSET))(this);
	}

	::System::String* BAMIFNGGJBF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGHAJLLJGA_BAMIFNGGJBF_OFFSET))(this);
	}

	::System::Int32 HDKHNDFGDAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGHAJLLJGA_HDKHNDFGDAI_OFFSET))(this);
	}

	::System::String* LGGKHCBHKLF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGHAJLLJGA_LGGKHCBHKLF_OFFSET))(this);
	}

	/*
	::PMGHAJLLJGA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMGHAJLLJGA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMGHAJLLJGA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHFHJFNJOPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGHAJLLJGA_BHFHJFNJOPF_OFFSET))(this);
	}

	::System::String* BIMIFKGGCBP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGHAJLLJGA_BIMIFKGGCBP_OFFSET))(this);
	}

	::System::Int32 KGJHKJDJOJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGHAJLLJGA_KGJHKJDJOJB_OFFSET))(this);
	}

	::System::Int32 ICEABOBDOHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGHAJLLJGA_ICEABOBDOHD_OFFSET))(this);
	}
};
