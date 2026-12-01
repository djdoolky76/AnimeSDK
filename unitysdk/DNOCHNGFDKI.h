#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DNOCHNGFDKI_ACEDEKCBENI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DNOCHNGFDKI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F92A40)
#define DNOCHNGFDKI_CEFBFKLALLB_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define DNOCHNGFDKI_COGNNNKCMCM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DNOCHNGFDKI_DKHBFILBHNB_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DNOCHNGFDKI_FGCBFFNANGK_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define DNOCHNGFDKI_FHNLDHEPPPH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DNOCHNGFDKI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DNOCHNGFDKI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DNOCHNGFDKI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DNOCHNGFDKI_TypeDefinitionIndex = 9387;

struct alignas(4) DNOCHNGFDKI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNOCHNGFDKI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNOCHNGFDKI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DNOCHNGFDKI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DNOCHNGFDKI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DNOCHNGFDKI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* DKHBFILBHNB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNOCHNGFDKI_DKHBFILBHNB_OFFSET))(this);
	}

	::System::String* CEFBFKLALLB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNOCHNGFDKI_CEFBFKLALLB_OFFSET))(this);
	}

	/*
	::DNOCHNGFDKI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DNOCHNGFDKI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNOCHNGFDKI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 COGNNNKCMCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNOCHNGFDKI_COGNNNKCMCM_OFFSET))(this);
	}

	::System::Int32 FHNLDHEPPPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNOCHNGFDKI_FHNLDHEPPPH_OFFSET))(this);
	}

	::System::Int32 ACEDEKCBENI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNOCHNGFDKI_ACEDEKCBENI_OFFSET))(this);
	}

	::System::String* FGCBFFNANGK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNOCHNGFDKI_FGCBFFNANGK_OFFSET))(this);
	}
};
