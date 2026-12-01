#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CMJLEMEGPML.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IEOPANPFAOJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IEOPANPFAOJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IEOPANPFAOJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82D3B0)
#define IEOPANPFAOJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IEOPANPFAOJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82D3A0)
#define IEOPANPFAOJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82D3F0)
#define IEOPANPFAOJ_MGOBJEIMMFG_1_OFFSET UNITYSDK_OFFSET(0x1781A180)
#define IEOPANPFAOJ_MGOBJEIMMFG_OFFSET UNITYSDK_OFFSET(0x1781A110)
#define IEOPANPFAOJ___INIT_OFFSET UNITYSDK_OFFSET(0x82D380)

inline static constexpr unsigned int IEOPANPFAOJ_TypeDefinitionIndex = 16616;

struct alignas(8) IEOPANPFAOJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOPANPFAOJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEOPANPFAOJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CMJLEMEGPML& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CMJLEMEGPML&, ::System::Int32&))((::PBYTE)hIl2Cpp + IEOPANPFAOJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CMJLEMEGPML& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CMJLEMEGPML&))((::PBYTE)hIl2Cpp + IEOPANPFAOJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::IEOPANPFAOJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IEOPANPFAOJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEOPANPFAOJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IEOPANPFAOJ MGOBJEIMMFG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IEOPANPFAOJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEOPANPFAOJ_MGOBJEIMMFG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOPANPFAOJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOPANPFAOJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IEOPANPFAOJ MGOBJEIMMFG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IEOPANPFAOJ CCPFNEJPEPE)
	{
		return ((::IEOPANPFAOJ(*)(::FlatBuffers::ByteBuffer*, ::IEOPANPFAOJ))((::PBYTE)hIl2Cpp + IEOPANPFAOJ_MGOBJEIMMFG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
