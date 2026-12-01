#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NLMAAANONHE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LIBEGIBLBMH_DPDCKGJFONJ_1_OFFSET UNITYSDK_OFFSET(0x17C499D0)
#define LIBEGIBLBMH_DPDCKGJFONJ_OFFSET UNITYSDK_OFFSET(0x17C49770)
#define LIBEGIBLBMH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LIBEGIBLBMH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LIBEGIBLBMH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x839490)
#define LIBEGIBLBMH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LIBEGIBLBMH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8394D0)
#define LIBEGIBLBMH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8394E0)
#define LIBEGIBLBMH___INIT_OFFSET UNITYSDK_OFFSET(0x839470)

inline static constexpr unsigned int LIBEGIBLBMH_TypeDefinitionIndex = 13013;

struct alignas(8) LIBEGIBLBMH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBEGIBLBMH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIBEGIBLBMH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBEGIBLBMH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::LIBEGIBLBMH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LIBEGIBLBMH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIBEGIBLBMH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LIBEGIBLBMH DPDCKGJFONJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LIBEGIBLBMH CCPFNEJPEPE)
	{
		return ((::LIBEGIBLBMH(*)(::FlatBuffers::ByteBuffer*, ::LIBEGIBLBMH))((::PBYTE)hIl2Cpp + LIBEGIBLBMH_DPDCKGJFONJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NLMAAANONHE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NLMAAANONHE&, ::System::Int32&))((::PBYTE)hIl2Cpp + LIBEGIBLBMH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBEGIBLBMH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LIBEGIBLBMH DPDCKGJFONJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LIBEGIBLBMH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIBEGIBLBMH_DPDCKGJFONJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NLMAAANONHE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NLMAAANONHE&))((::PBYTE)hIl2Cpp + LIBEGIBLBMH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
