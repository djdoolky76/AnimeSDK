#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NBCMNECJGNC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BFCKELPJCCC_AHOPBDJGPBJ_1_OFFSET UNITYSDK_OFFSET(0x16CDE890)
#define BFCKELPJCCC_AHOPBDJGPBJ_OFFSET UNITYSDK_OFFSET(0x16CDE830)
#define BFCKELPJCCC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BFCKELPJCCC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BFCKELPJCCC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814250)
#define BFCKELPJCCC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BFCKELPJCCC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x814240)
#define BFCKELPJCCC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814230)
#define BFCKELPJCCC___INIT_OFFSET UNITYSDK_OFFSET(0x814210)

inline static constexpr unsigned int BFCKELPJCCC_TypeDefinitionIndex = 11141;

struct alignas(8) BFCKELPJCCC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCKELPJCCC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFCKELPJCCC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCKELPJCCC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NBCMNECJGNC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NBCMNECJGNC&, ::System::Int32&))((::PBYTE)hIl2Cpp + BFCKELPJCCC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NBCMNECJGNC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NBCMNECJGNC&))((::PBYTE)hIl2Cpp + BFCKELPJCCC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::BFCKELPJCCC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFCKELPJCCC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFCKELPJCCC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BFCKELPJCCC AHOPBDJGPBJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BFCKELPJCCC CCPFNEJPEPE)
	{
		return ((::BFCKELPJCCC(*)(::FlatBuffers::ByteBuffer*, ::BFCKELPJCCC))((::PBYTE)hIl2Cpp + BFCKELPJCCC_AHOPBDJGPBJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCKELPJCCC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BFCKELPJCCC AHOPBDJGPBJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFCKELPJCCC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFCKELPJCCC_AHOPBDJGPBJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
