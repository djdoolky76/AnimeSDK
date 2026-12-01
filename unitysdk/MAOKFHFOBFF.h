#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GNLBAAEDCFO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MAOKFHFOBFF_CGHBAOFEACD_1_OFFSET UNITYSDK_OFFSET(0x1D23D4F0)
#define MAOKFHFOBFF_CGHBAOFEACD_OFFSET UNITYSDK_OFFSET(0x1D23D490)
#define MAOKFHFOBFF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MAOKFHFOBFF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MAOKFHFOBFF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x898D90)
#define MAOKFHFOBFF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MAOKFHFOBFF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x898D70)
#define MAOKFHFOBFF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x898D80)
#define MAOKFHFOBFF___INIT_OFFSET UNITYSDK_OFFSET(0x898D50)

inline static constexpr unsigned int MAOKFHFOBFF_TypeDefinitionIndex = 12770;

struct alignas(8) MAOKFHFOBFF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOKFHFOBFF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAOKFHFOBFF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GNLBAAEDCFO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GNLBAAEDCFO&, ::System::Int32&))((::PBYTE)hIl2Cpp + MAOKFHFOBFF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOKFHFOBFF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::MAOKFHFOBFF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MAOKFHFOBFF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAOKFHFOBFF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MAOKFHFOBFF CGHBAOFEACD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MAOKFHFOBFF CCPFNEJPEPE)
	{
		return ((::MAOKFHFOBFF(*)(::FlatBuffers::ByteBuffer*, ::MAOKFHFOBFF))((::PBYTE)hIl2Cpp + MAOKFHFOBFF_CGHBAOFEACD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOKFHFOBFF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MAOKFHFOBFF CGHBAOFEACD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MAOKFHFOBFF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAOKFHFOBFF_CGHBAOFEACD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GNLBAAEDCFO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GNLBAAEDCFO&))((::PBYTE)hIl2Cpp + MAOKFHFOBFF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
