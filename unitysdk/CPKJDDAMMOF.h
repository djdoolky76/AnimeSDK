#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OEBCDNIMDBC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CPKJDDAMMOF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CPKJDDAMMOF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CPKJDDAMMOF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8638E0)
#define CPKJDDAMMOF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CPKJDDAMMOF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8638C0)
#define CPKJDDAMMOF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8638D0)
#define CPKJDDAMMOF_OLFLFCDEPHC_1_OFFSET UNITYSDK_OFFSET(0x1902A7E0)
#define CPKJDDAMMOF_OLFLFCDEPHC_OFFSET UNITYSDK_OFFSET(0x1902A740)
#define CPKJDDAMMOF___INIT_OFFSET UNITYSDK_OFFSET(0x8638A0)

inline static constexpr unsigned int CPKJDDAMMOF_TypeDefinitionIndex = 10782;

struct alignas(8) CPKJDDAMMOF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPKJDDAMMOF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPKJDDAMMOF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OEBCDNIMDBC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OEBCDNIMDBC&))((::PBYTE)hIl2Cpp + CPKJDDAMMOF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OEBCDNIMDBC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OEBCDNIMDBC&, ::System::Int32&))((::PBYTE)hIl2Cpp + CPKJDDAMMOF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPKJDDAMMOF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CPKJDDAMMOF OLFLFCDEPHC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CPKJDDAMMOF CCPFNEJPEPE)
	{
		return ((::CPKJDDAMMOF(*)(::FlatBuffers::ByteBuffer*, ::CPKJDDAMMOF))((::PBYTE)hIl2Cpp + CPKJDDAMMOF_OLFLFCDEPHC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::CPKJDDAMMOF OLFLFCDEPHC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CPKJDDAMMOF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPKJDDAMMOF_OLFLFCDEPHC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPKJDDAMMOF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::CPKJDDAMMOF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CPKJDDAMMOF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPKJDDAMMOF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
