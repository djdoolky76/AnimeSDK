#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ICMDEPJOOND.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ADEJMPCEHLH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ADEJMPCEHLH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ADEJMPCEHLH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B8570)
#define ADEJMPCEHLH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ADEJMPCEHLH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B85B0)
#define ADEJMPCEHLH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B8560)
#define ADEJMPCEHLH_LKPOKFFPFMM_1_OFFSET UNITYSDK_OFFSET(0x14997490)
#define ADEJMPCEHLH_LKPOKFFPFMM_OFFSET UNITYSDK_OFFSET(0x14997190)
#define ADEJMPCEHLH___INIT_OFFSET UNITYSDK_OFFSET(0x7B8540)

inline static constexpr unsigned int ADEJMPCEHLH_TypeDefinitionIndex = 16711;

struct alignas(8) ADEJMPCEHLH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADEJMPCEHLH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADEJMPCEHLH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ADEJMPCEHLH LKPOKFFPFMM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ADEJMPCEHLH CCPFNEJPEPE)
	{
		return ((::ADEJMPCEHLH(*)(::FlatBuffers::ByteBuffer*, ::ADEJMPCEHLH))((::PBYTE)hIl2Cpp + ADEJMPCEHLH_LKPOKFFPFMM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADEJMPCEHLH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::ADEJMPCEHLH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADEJMPCEHLH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADEJMPCEHLH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADEJMPCEHLH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ICMDEPJOOND& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ICMDEPJOOND&, ::System::Int32&))((::PBYTE)hIl2Cpp + ADEJMPCEHLH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::ADEJMPCEHLH LKPOKFFPFMM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADEJMPCEHLH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADEJMPCEHLH_LKPOKFFPFMM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ICMDEPJOOND& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ICMDEPJOOND&))((::PBYTE)hIl2Cpp + ADEJMPCEHLH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
