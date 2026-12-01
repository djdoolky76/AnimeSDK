#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GGKGCNNDNIP_AHOJNMOOKBK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GGKGCNNDNIP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D2FA90)
#define GGKGCNNDNIP_AOGGBCMHDCC_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GGKGCNNDNIP_DDGIJAGNAFK_OFFSET UNITYSDK_OFFSET(0x79F910)
#define GGKGCNNDNIP_DDLCPDPIGAA_OFFSET UNITYSDK_OFFSET(0x79F390)
#define GGKGCNNDNIP_FBFMHMJMBFJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GGKGCNNDNIP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GGKGCNNDNIP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GGKGCNNDNIP_OBAMBANDPJH_OFFSET UNITYSDK_OFFSET(0x79F990)
#define GGKGCNNDNIP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GGKGCNNDNIP_TypeDefinitionIndex = 13944;

struct alignas(4) GGKGCNNDNIP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKGCNNDNIP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGKGCNNDNIP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DDGIJAGNAFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKGCNNDNIP_DDGIJAGNAFK_OFFSET))(this);
	}

	::System::String* FBFMHMJMBFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKGCNNDNIP_FBFMHMJMBFJ_OFFSET))(this);
	}

	::System::Int32 AHOJNMOOKBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKGCNNDNIP_AHOJNMOOKBK_OFFSET))(this);
	}

	/*
	static ::GGKGCNNDNIP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GGKGCNNDNIP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GGKGCNNDNIP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* DDLCPDPIGAA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKGCNNDNIP_DDLCPDPIGAA_OFFSET))(this);
	}

	::System::Int32 OBAMBANDPJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKGCNNDNIP_OBAMBANDPJH_OFFSET))(this);
	}

	::System::Int32 AOGGBCMHDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKGCNNDNIP_AOGGBCMHDCC_OFFSET))(this);
	}

	/*
	::GGKGCNNDNIP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGKGCNNDNIP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGKGCNNDNIP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
