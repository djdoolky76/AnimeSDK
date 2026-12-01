#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GDDHKFPBOAN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NHEMNBFCBKO_DJIFFBJPJNF_1_OFFSET UNITYSDK_OFFSET(0x1BB8DBF0)
#define NHEMNBFCBKO_DJIFFBJPJNF_OFFSET UNITYSDK_OFFSET(0x1BB8DB80)
#define NHEMNBFCBKO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NHEMNBFCBKO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NHEMNBFCBKO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x887220)
#define NHEMNBFCBKO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NHEMNBFCBKO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x887210)
#define NHEMNBFCBKO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x887200)
#define NHEMNBFCBKO___INIT_OFFSET UNITYSDK_OFFSET(0x8871E0)

inline static constexpr unsigned int NHEMNBFCBKO_TypeDefinitionIndex = 14586;

struct alignas(8) NHEMNBFCBKO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHEMNBFCBKO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHEMNBFCBKO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHEMNBFCBKO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NHEMNBFCBKO DJIFFBJPJNF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHEMNBFCBKO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHEMNBFCBKO_DJIFFBJPJNF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHEMNBFCBKO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GDDHKFPBOAN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDDHKFPBOAN&))((::PBYTE)hIl2Cpp + NHEMNBFCBKO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NHEMNBFCBKO DJIFFBJPJNF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NHEMNBFCBKO CCPFNEJPEPE)
	{
		return ((::NHEMNBFCBKO(*)(::FlatBuffers::ByteBuffer*, ::NHEMNBFCBKO))((::PBYTE)hIl2Cpp + NHEMNBFCBKO_DJIFFBJPJNF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GDDHKFPBOAN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDDHKFPBOAN&, ::System::Int32&))((::PBYTE)hIl2Cpp + NHEMNBFCBKO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::NHEMNBFCBKO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHEMNBFCBKO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHEMNBFCBKO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
