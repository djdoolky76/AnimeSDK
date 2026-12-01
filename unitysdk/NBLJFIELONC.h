#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BFMGGBLIIJL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NBLJFIELONC_ADFHGHONABP_1_OFFSET UNITYSDK_OFFSET(0x18085110)
#define NBLJFIELONC_ADFHGHONABP_OFFSET UNITYSDK_OFFSET(0x180850A0)
#define NBLJFIELONC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NBLJFIELONC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NBLJFIELONC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x843C70)
#define NBLJFIELONC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NBLJFIELONC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x843C60)
#define NBLJFIELONC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x843C50)
#define NBLJFIELONC___INIT_OFFSET UNITYSDK_OFFSET(0x843C30)

inline static constexpr unsigned int NBLJFIELONC_TypeDefinitionIndex = 14012;

struct alignas(8) NBLJFIELONC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBLJFIELONC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBLJFIELONC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NBLJFIELONC ADFHGHONABP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NBLJFIELONC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBLJFIELONC_ADFHGHONABP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBLJFIELONC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBLJFIELONC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BFMGGBLIIJL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BFMGGBLIIJL&))((::PBYTE)hIl2Cpp + NBLJFIELONC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BFMGGBLIIJL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BFMGGBLIIJL&, ::System::Int32&))((::PBYTE)hIl2Cpp + NBLJFIELONC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NBLJFIELONC ADFHGHONABP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NBLJFIELONC CCPFNEJPEPE)
	{
		return ((::NBLJFIELONC(*)(::FlatBuffers::ByteBuffer*, ::NBLJFIELONC))((::PBYTE)hIl2Cpp + NBLJFIELONC_ADFHGHONABP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::NBLJFIELONC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NBLJFIELONC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBLJFIELONC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
