#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CNFLFIHGMHB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HKPBBCHPOGN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HKPBBCHPOGN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HKPBBCHPOGN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FA6B0)
#define HKPBBCHPOGN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HKPBBCHPOGN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FA700)
#define HKPBBCHPOGN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FA6F0)
#define HKPBBCHPOGN_ODNGKAEFOLN_1_OFFSET UNITYSDK_OFFSET(0x163689A0)
#define HKPBBCHPOGN_ODNGKAEFOLN_OFFSET UNITYSDK_OFFSET(0x16368930)
#define HKPBBCHPOGN___INIT_OFFSET UNITYSDK_OFFSET(0x7FA690)

inline static constexpr unsigned int HKPBBCHPOGN_TypeDefinitionIndex = 11568;

struct alignas(8) HKPBBCHPOGN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKPBBCHPOGN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKPBBCHPOGN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HKPBBCHPOGN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKPBBCHPOGN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKPBBCHPOGN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HKPBBCHPOGN ODNGKAEFOLN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HKPBBCHPOGN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HKPBBCHPOGN_ODNGKAEFOLN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKPBBCHPOGN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 NKNFIFLPMIP, ::System::Int32 DBEGEGPGOON, ::CNFLFIHGMHB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::CNFLFIHGMHB&, ::System::Int32&))((::PBYTE)hIl2Cpp + HKPBBCHPOGN_IANIECCBACE_OFFSET))(this, NKNFIFLPMIP, DBEGEGPGOON, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HKPBBCHPOGN ODNGKAEFOLN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HKPBBCHPOGN CCPFNEJPEPE)
	{
		return ((::HKPBBCHPOGN(*)(::FlatBuffers::ByteBuffer*, ::HKPBBCHPOGN))((::PBYTE)hIl2Cpp + HKPBBCHPOGN_ODNGKAEFOLN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKPBBCHPOGN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CNFLFIHGMHB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CNFLFIHGMHB&))((::PBYTE)hIl2Cpp + HKPBBCHPOGN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
