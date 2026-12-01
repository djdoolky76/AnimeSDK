#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PLABNAFPJLE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MBODPBLDAFJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MBODPBLDAFJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MBODPBLDAFJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x839A30)
#define MBODPBLDAFJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MBODPBLDAFJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x839A20)
#define MBODPBLDAFJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x839A10)
#define MBODPBLDAFJ_OGGEGDIGHHC_1_OFFSET UNITYSDK_OFFSET(0x17C55780)
#define MBODPBLDAFJ_OGGEGDIGHHC_OFFSET UNITYSDK_OFFSET(0x17C55480)
#define MBODPBLDAFJ___INIT_OFFSET UNITYSDK_OFFSET(0x8399F0)

inline static constexpr unsigned int MBODPBLDAFJ_TypeDefinitionIndex = 9410;

struct alignas(8) MBODPBLDAFJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBODPBLDAFJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBODPBLDAFJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MBODPBLDAFJ OGGEGDIGHHC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MBODPBLDAFJ CCPFNEJPEPE)
	{
		return ((::MBODPBLDAFJ(*)(::FlatBuffers::ByteBuffer*, ::MBODPBLDAFJ))((::PBYTE)hIl2Cpp + MBODPBLDAFJ_OGGEGDIGHHC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBODPBLDAFJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBODPBLDAFJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PLABNAFPJLE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PLABNAFPJLE&, ::System::Int32&))((::PBYTE)hIl2Cpp + MBODPBLDAFJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::MBODPBLDAFJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBODPBLDAFJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBODPBLDAFJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PLABNAFPJLE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PLABNAFPJLE&))((::PBYTE)hIl2Cpp + MBODPBLDAFJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MBODPBLDAFJ OGGEGDIGHHC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBODPBLDAFJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBODPBLDAFJ_OGGEGDIGHHC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
