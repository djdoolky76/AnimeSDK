#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KPPNLDPFIEI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D65010)
#define KPPNLDPFIEI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KPPNLDPFIEI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KPPNLDPFIEI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KPPNLDPFIEI_HLDMLKKGCPA_OFFSET UNITYSDK_OFFSET(0x79F910)
#define KPPNLDPFIEI_LMIBGKCIJDC_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define KPPNLDPFIEI_MDPNEJGBKCC_OFFSET UNITYSDK_OFFSET(0x79B430)
#define KPPNLDPFIEI_OJIMIJCMCCE_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KPPNLDPFIEI_PMCCGFKOGPA_OFFSET UNITYSDK_OFFSET(0x79B270)
#define KPPNLDPFIEI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KPPNLDPFIEI_TypeDefinitionIndex = 15165;

struct alignas(4) KPPNLDPFIEI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPNLDPFIEI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPPNLDPFIEI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPNLDPFIEI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* HLDMLKKGCPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPNLDPFIEI_HLDMLKKGCPA_OFFSET))(this);
	}

	::System::Boolean PMCCGFKOGPA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KPPNLDPFIEI_PMCCGFKOGPA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* LMIBGKCIJDC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPNLDPFIEI_LMIBGKCIJDC_OFFSET))(this);
	}

	/*
	::KPPNLDPFIEI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPPNLDPFIEI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPPNLDPFIEI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MDPNEJGBKCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPNLDPFIEI_MDPNEJGBKCC_OFFSET))(this);
	}

	/*
	static ::KPPNLDPFIEI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KPPNLDPFIEI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KPPNLDPFIEI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OJIMIJCMCCE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPNLDPFIEI_OJIMIJCMCCE_OFFSET))(this);
	}
};
