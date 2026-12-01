#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EKBNKNHNLBL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FIPHLLLMLHE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FIPHLLLMLHE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FIPHLLLMLHE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E2410)
#define FIPHLLLMLHE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FIPHLLLMLHE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E2400)
#define FIPHLLLMLHE_IBHFGABKIPL_1_OFFSET UNITYSDK_OFFSET(0x15894040)
#define FIPHLLLMLHE_IBHFGABKIPL_OFFSET UNITYSDK_OFFSET(0x15893E40)
#define FIPHLLLMLHE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E23F0)
#define FIPHLLLMLHE___INIT_OFFSET UNITYSDK_OFFSET(0x7E23D0)

inline static constexpr unsigned int FIPHLLLMLHE_TypeDefinitionIndex = 14980;

struct alignas(8) FIPHLLLMLHE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIPHLLLMLHE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIPHLLLMLHE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EKBNKNHNLBL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EKBNKNHNLBL&))((::PBYTE)hIl2Cpp + FIPHLLLMLHE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIPHLLLMLHE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FIPHLLLMLHE IBHFGABKIPL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FIPHLLLMLHE CCPFNEJPEPE)
	{
		return ((::FIPHLLLMLHE(*)(::FlatBuffers::ByteBuffer*, ::FIPHLLLMLHE))((::PBYTE)hIl2Cpp + FIPHLLLMLHE_IBHFGABKIPL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EKBNKNHNLBL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EKBNKNHNLBL&, ::System::Int32&))((::PBYTE)hIl2Cpp + FIPHLLLMLHE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::FIPHLLLMLHE IBHFGABKIPL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIPHLLLMLHE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIPHLLLMLHE_IBHFGABKIPL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIPHLLLMLHE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FIPHLLLMLHE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIPHLLLMLHE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIPHLLLMLHE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
