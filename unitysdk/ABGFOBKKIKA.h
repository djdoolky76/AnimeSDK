#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KMMBOICHJOO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ABGFOBKKIKA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ABGFOBKKIKA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ABGFOBKKIKA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D1200)
#define ABGFOBKKIKA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ABGFOBKKIKA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D11F0)
#define ABGFOBKKIKA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D11E0)
#define ABGFOBKKIKA_LKFGABDMOAC_1_OFFSET UNITYSDK_OFFSET(0x1526FD80)
#define ABGFOBKKIKA_LKFGABDMOAC_OFFSET UNITYSDK_OFFSET(0x1526FD10)
#define ABGFOBKKIKA___INIT_OFFSET UNITYSDK_OFFSET(0x7D11C0)

inline static constexpr unsigned int ABGFOBKKIKA_TypeDefinitionIndex = 16619;

struct alignas(8) ABGFOBKKIKA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABGFOBKKIKA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABGFOBKKIKA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ABGFOBKKIKA LKFGABDMOAC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ABGFOBKKIKA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABGFOBKKIKA_LKFGABDMOAC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KMMBOICHJOO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KMMBOICHJOO&))((::PBYTE)hIl2Cpp + ABGFOBKKIKA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABGFOBKKIKA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ABGFOBKKIKA LKFGABDMOAC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ABGFOBKKIKA CCPFNEJPEPE)
	{
		return ((::ABGFOBKKIKA(*)(::FlatBuffers::ByteBuffer*, ::ABGFOBKKIKA))((::PBYTE)hIl2Cpp + ABGFOBKKIKA_LKFGABDMOAC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KMMBOICHJOO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KMMBOICHJOO&, ::System::Int32&))((::PBYTE)hIl2Cpp + ABGFOBKKIKA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABGFOBKKIKA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::ABGFOBKKIKA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ABGFOBKKIKA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABGFOBKKIKA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
