#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DHLCFMFKELO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DDCKAFIEKIA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DDCKAFIEKIA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DDCKAFIEKIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AAF50)
#define DDCKAFIEKIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DDCKAFIEKIA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AAF30)
#define DDCKAFIEKIA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AAF40)
#define DDCKAFIEKIA_LEEJENHNMAN_1_OFFSET UNITYSDK_OFFSET(0x1459C480)
#define DDCKAFIEKIA_LEEJENHNMAN_OFFSET UNITYSDK_OFFSET(0x1459C3E0)
#define DDCKAFIEKIA___INIT_OFFSET UNITYSDK_OFFSET(0x7AAF10)

inline static constexpr unsigned int DDCKAFIEKIA_TypeDefinitionIndex = 17200;

struct alignas(8) DDCKAFIEKIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDCKAFIEKIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDCKAFIEKIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DHLCFMFKELO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DHLCFMFKELO&, ::System::Int32&))((::PBYTE)hIl2Cpp + DDCKAFIEKIA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDCKAFIEKIA_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDCKAFIEKIA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DDCKAFIEKIA LEEJENHNMAN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DDCKAFIEKIA CCPFNEJPEPE)
	{
		return ((::DDCKAFIEKIA(*)(::FlatBuffers::ByteBuffer*, ::DDCKAFIEKIA))((::PBYTE)hIl2Cpp + DDCKAFIEKIA_LEEJENHNMAN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DDCKAFIEKIA LEEJENHNMAN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDCKAFIEKIA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDCKAFIEKIA_LEEJENHNMAN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DHLCFMFKELO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DHLCFMFKELO&))((::PBYTE)hIl2Cpp + DDCKAFIEKIA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DDCKAFIEKIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDCKAFIEKIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDCKAFIEKIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
