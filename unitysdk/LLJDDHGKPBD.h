#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LLJDDHGKPBD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C4B140)
#define LLJDDHGKPBD_APCHCPPACCK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define LLJDDHGKPBD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LLJDDHGKPBD_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LLJDDHGKPBD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LLJDDHGKPBD_KCCPKOBFCOD_OFFSET UNITYSDK_OFFSET(0x79F910)
#define LLJDDHGKPBD_KKHMEBOFKDM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LLJDDHGKPBD_KNJBOOALHJG_OFFSET UNITYSDK_OFFSET(0x79F390)
#define LLJDDHGKPBD_LHBAOBNENCP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LLJDDHGKPBD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LLJDDHGKPBD_TypeDefinitionIndex = 17224;

struct alignas(4) LLJDDHGKPBD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJDDHGKPBD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLJDDHGKPBD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* KCCPKOBFCOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJDDHGKPBD_KCCPKOBFCOD_OFFSET))(this);
	}

	::System::Int32 LHBAOBNENCP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJDDHGKPBD_LHBAOBNENCP_OFFSET))(this);
	}

	::System::Int32 KKHMEBOFKDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJDDHGKPBD_KKHMEBOFKDM_OFFSET))(this);
	}

	::System::String* KNJBOOALHJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJDDHGKPBD_KNJBOOALHJG_OFFSET))(this);
	}

	/*
	::LLJDDHGKPBD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLJDDHGKPBD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLJDDHGKPBD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJDDHGKPBD_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Int32 APCHCPPACCK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJDDHGKPBD_APCHCPPACCK_OFFSET))(this);
	}

	/*
	static ::LLJDDHGKPBD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LLJDDHGKPBD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LLJDDHGKPBD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
