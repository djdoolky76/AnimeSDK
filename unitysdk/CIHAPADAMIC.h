#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IADMFMBJOHE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CIHAPADAMIC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CIHAPADAMIC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CIHAPADAMIC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83E630)
#define CIHAPADAMIC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CIHAPADAMIC_GOOOIDGALLH_1_OFFSET UNITYSDK_OFFSET(0x17F822D0)
#define CIHAPADAMIC_GOOOIDGALLH_OFFSET UNITYSDK_OFFSET(0x17F82270)
#define CIHAPADAMIC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83E620)
#define CIHAPADAMIC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83E670)
#define CIHAPADAMIC___INIT_OFFSET UNITYSDK_OFFSET(0x83E600)

inline static constexpr unsigned int CIHAPADAMIC_TypeDefinitionIndex = 10427;

struct alignas(8) CIHAPADAMIC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHAPADAMIC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIHAPADAMIC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IADMFMBJOHE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IADMFMBJOHE&, ::System::Int32&))((::PBYTE)hIl2Cpp + CIHAPADAMIC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHAPADAMIC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IADMFMBJOHE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IADMFMBJOHE&))((::PBYTE)hIl2Cpp + CIHAPADAMIC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::CIHAPADAMIC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIHAPADAMIC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIHAPADAMIC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CIHAPADAMIC GOOOIDGALLH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CIHAPADAMIC CCPFNEJPEPE)
	{
		return ((::CIHAPADAMIC(*)(::FlatBuffers::ByteBuffer*, ::CIHAPADAMIC))((::PBYTE)hIl2Cpp + CIHAPADAMIC_GOOOIDGALLH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHAPADAMIC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CIHAPADAMIC GOOOIDGALLH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIHAPADAMIC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIHAPADAMIC_GOOOIDGALLH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
