#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KKAEBPFHMPD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KNCDPMDLPDD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KNCDPMDLPDD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KNCDPMDLPDD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80AA80)
#define KNCDPMDLPDD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KNCDPMDLPDD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80AA70)
#define KNCDPMDLPDD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80AA60)
#define KNCDPMDLPDD_IKHBHPNPLPP_1_OFFSET UNITYSDK_OFFSET(0x16966100)
#define KNCDPMDLPDD_IKHBHPNPLPP_OFFSET UNITYSDK_OFFSET(0x16966060)
#define KNCDPMDLPDD___INIT_OFFSET UNITYSDK_OFFSET(0x80AA40)

inline static constexpr unsigned int KNCDPMDLPDD_TypeDefinitionIndex = 16598;

struct alignas(8) KNCDPMDLPDD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCDPMDLPDD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNCDPMDLPDD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCDPMDLPDD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KKAEBPFHMPD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KKAEBPFHMPD&, ::System::Int32&))((::PBYTE)hIl2Cpp + KNCDPMDLPDD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KNCDPMDLPDD IKHBHPNPLPP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KNCDPMDLPDD CCPFNEJPEPE)
	{
		return ((::KNCDPMDLPDD(*)(::FlatBuffers::ByteBuffer*, ::KNCDPMDLPDD))((::PBYTE)hIl2Cpp + KNCDPMDLPDD_IKHBHPNPLPP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCDPMDLPDD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::KNCDPMDLPDD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNCDPMDLPDD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNCDPMDLPDD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KKAEBPFHMPD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KKAEBPFHMPD&))((::PBYTE)hIl2Cpp + KNCDPMDLPDD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KNCDPMDLPDD IKHBHPNPLPP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNCDPMDLPDD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNCDPMDLPDD_IKHBHPNPLPP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
