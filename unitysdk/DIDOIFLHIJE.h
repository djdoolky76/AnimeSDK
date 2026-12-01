#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PDGGAMHMHLJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DIDOIFLHIJE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DIDOIFLHIJE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DIDOIFLHIJE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80F580)
#define DIDOIFLHIJE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DIDOIFLHIJE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80F570)
#define DIDOIFLHIJE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80F5C0)
#define DIDOIFLHIJE_KIAOAICMOBP_1_OFFSET UNITYSDK_OFFSET(0x16B32D70)
#define DIDOIFLHIJE_KIAOAICMOBP_OFFSET UNITYSDK_OFFSET(0x16B32D00)
#define DIDOIFLHIJE___INIT_OFFSET UNITYSDK_OFFSET(0x80F550)

inline static constexpr unsigned int DIDOIFLHIJE_TypeDefinitionIndex = 15540;

struct alignas(8) DIDOIFLHIJE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDOIFLHIJE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIDOIFLHIJE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PDGGAMHMHLJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PDGGAMHMHLJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + DIDOIFLHIJE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DIDOIFLHIJE KIAOAICMOBP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DIDOIFLHIJE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIDOIFLHIJE_KIAOAICMOBP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DIDOIFLHIJE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DIDOIFLHIJE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIDOIFLHIJE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDOIFLHIJE_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDOIFLHIJE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DIDOIFLHIJE KIAOAICMOBP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DIDOIFLHIJE CCPFNEJPEPE)
	{
		return ((::DIDOIFLHIJE(*)(::FlatBuffers::ByteBuffer*, ::DIDOIFLHIJE))((::PBYTE)hIl2Cpp + DIDOIFLHIJE_KIAOAICMOBP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PDGGAMHMHLJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PDGGAMHMHLJ&))((::PBYTE)hIl2Cpp + DIDOIFLHIJE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
