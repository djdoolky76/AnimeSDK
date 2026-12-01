#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OBOFHDGHBLF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D8049B0)
#define OBOFHDGHBLF_CAFONKCMEDJ_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define OBOFHDGHBLF_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define OBOFHDGHBLF_DEJHLKHBIPI_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define OBOFHDGHBLF_ECAGNKCMDNH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OBOFHDGHBLF_FDIBFALBBGH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OBOFHDGHBLF_FEECADKINPO_OFFSET UNITYSDK_OFFSET(0x79F910)
#define OBOFHDGHBLF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OBOFHDGHBLF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBOFHDGHBLF_MLNGCOFDPOG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define OBOFHDGHBLF_NDNKPNEMBON_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OBOFHDGHBLF_OOCNNLBBHOF_OFFSET UNITYSDK_OFFSET(0x811B10)
#define OBOFHDGHBLF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OBOFHDGHBLF_TypeDefinitionIndex = 16410;

struct alignas(4) OBOFHDGHBLF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOFHDGHBLF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBOFHDGHBLF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MLNGCOFDPOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOFHDGHBLF_MLNGCOFDPOG_OFFSET))(this);
	}

	::System::Int32 ECAGNKCMDNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOFHDGHBLF_ECAGNKCMDNH_OFFSET))(this);
	}

	::System::Int32 FDIBFALBBGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOFHDGHBLF_FDIBFALBBGH_OFFSET))(this);
	}

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOFHDGHBLF_CEMOMOHKBGF_OFFSET))(this);
	}

	::System::Boolean OOCNNLBBHOF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOFHDGHBLF_OOCNNLBBHOF_OFFSET))(this);
	}

	/*
	::OBOFHDGHBLF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBOFHDGHBLF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBOFHDGHBLF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OBOFHDGHBLF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OBOFHDGHBLF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OBOFHDGHBLF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* CAFONKCMEDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOFHDGHBLF_CAFONKCMEDJ_OFFSET))(this);
	}

	::System::Int32 NDNKPNEMBON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOFHDGHBLF_NDNKPNEMBON_OFFSET))(this);
	}

	::System::String* FEECADKINPO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOFHDGHBLF_FEECADKINPO_OFFSET))(this);
	}

	::System::String* DEJHLKHBIPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOFHDGHBLF_DEJHLKHBIPI_OFFSET))(this);
	}
};
