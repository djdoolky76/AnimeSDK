#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DCMABFPOJEL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1459B7B0)
#define DCMABFPOJEL_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DCMABFPOJEL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DCMABFPOJEL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DCMABFPOJEL_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DCMABFPOJEL_NOJEAODHIDF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DCMABFPOJEL_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DCMABFPOJEL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DCMABFPOJEL_TypeDefinitionIndex = 11922;

struct alignas(4) DCMABFPOJEL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMABFPOJEL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCMABFPOJEL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMABFPOJEL_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMABFPOJEL_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Int32 NOJEAODHIDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMABFPOJEL_NOJEAODHIDF_OFFSET))(this);
	}

	/*
	static ::DCMABFPOJEL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DCMABFPOJEL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DCMABFPOJEL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::DCMABFPOJEL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCMABFPOJEL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCMABFPOJEL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMABFPOJEL_ELNBPOACCMK_OFFSET))(this);
	}
};
