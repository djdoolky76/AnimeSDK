#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AAMODGELCMN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BFHBCPKGJEG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BFHBCPKGJEG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BFHBCPKGJEG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x824DF0)
#define BFHBCPKGJEG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BFHBCPKGJEG_HJGJBBOBCKH_1_OFFSET UNITYSDK_OFFSET(0x174D6DE0)
#define BFHBCPKGJEG_HJGJBBOBCKH_OFFSET UNITYSDK_OFFSET(0x174D6D70)
#define BFHBCPKGJEG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x824DE0)
#define BFHBCPKGJEG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x824E30)
#define BFHBCPKGJEG___INIT_OFFSET UNITYSDK_OFFSET(0x824DC0)

inline static constexpr unsigned int BFHBCPKGJEG_TypeDefinitionIndex = 12034;

struct alignas(8) BFHBCPKGJEG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHBCPKGJEG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFHBCPKGJEG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AAMODGELCMN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AAMODGELCMN&, ::System::Int32&))((::PBYTE)hIl2Cpp + BFHBCPKGJEG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::BFHBCPKGJEG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFHBCPKGJEG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFHBCPKGJEG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BFHBCPKGJEG HJGJBBOBCKH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFHBCPKGJEG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFHBCPKGJEG_HJGJBBOBCKH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AAMODGELCMN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AAMODGELCMN&))((::PBYTE)hIl2Cpp + BFHBCPKGJEG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BFHBCPKGJEG HJGJBBOBCKH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BFHBCPKGJEG CCPFNEJPEPE)
	{
		return ((::BFHBCPKGJEG(*)(::FlatBuffers::ByteBuffer*, ::BFHBCPKGJEG))((::PBYTE)hIl2Cpp + BFHBCPKGJEG_HJGJBBOBCKH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHBCPKGJEG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHBCPKGJEG_ELHEGLOJKPK_OFFSET))(this);
	}
};
