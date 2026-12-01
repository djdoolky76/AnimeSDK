#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MFCFGKOCKHL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FIOGEBCBIOP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FIOGEBCBIOP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FIOGEBCBIOP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x832140)
#define FIOGEBCBIOP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FIOGEBCBIOP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x832130)
#define FIOGEBCBIOP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x832120)
#define FIOGEBCBIOP_LEMOIMGKPME_1_OFFSET UNITYSDK_OFFSET(0x17998E40)
#define FIOGEBCBIOP_LEMOIMGKPME_OFFSET UNITYSDK_OFFSET(0x17998DD0)
#define FIOGEBCBIOP___INIT_OFFSET UNITYSDK_OFFSET(0x832100)

inline static constexpr unsigned int FIOGEBCBIOP_TypeDefinitionIndex = 12769;

struct alignas(8) FIOGEBCBIOP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOGEBCBIOP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIOGEBCBIOP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOGEBCBIOP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FIOGEBCBIOP LEMOIMGKPME(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIOGEBCBIOP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIOGEBCBIOP_LEMOIMGKPME_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::FIOGEBCBIOP LEMOIMGKPME_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FIOGEBCBIOP CCPFNEJPEPE)
	{
		return ((::FIOGEBCBIOP(*)(::FlatBuffers::ByteBuffer*, ::FIOGEBCBIOP))((::PBYTE)hIl2Cpp + FIOGEBCBIOP_LEMOIMGKPME_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MFCFGKOCKHL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MFCFGKOCKHL&, ::System::Int32&))((::PBYTE)hIl2Cpp + FIOGEBCBIOP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOGEBCBIOP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MFCFGKOCKHL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MFCFGKOCKHL&))((::PBYTE)hIl2Cpp + FIOGEBCBIOP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FIOGEBCBIOP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIOGEBCBIOP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIOGEBCBIOP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
