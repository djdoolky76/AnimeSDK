#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OBOFHDGHBLF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GGAELGAMKAI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GGAELGAMKAI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GGAELGAMKAI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AC340)
#define GGAELGAMKAI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GGAELGAMKAI_GJJDDBIPIEM_1_OFFSET UNITYSDK_OFFSET(0x145C6690)
#define GGAELGAMKAI_GJJDDBIPIEM_OFFSET UNITYSDK_OFFSET(0x145C65F0)
#define GGAELGAMKAI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AC380)
#define GGAELGAMKAI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AC330)
#define GGAELGAMKAI___INIT_OFFSET UNITYSDK_OFFSET(0x7AC310)

inline static constexpr unsigned int GGAELGAMKAI_TypeDefinitionIndex = 17807;

struct alignas(8) GGAELGAMKAI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGAELGAMKAI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGAELGAMKAI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGAELGAMKAI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OBOFHDGHBLF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBOFHDGHBLF&))((::PBYTE)hIl2Cpp + GGAELGAMKAI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGAELGAMKAI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GGAELGAMKAI GJJDDBIPIEM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GGAELGAMKAI CCPFNEJPEPE)
	{
		return ((::GGAELGAMKAI(*)(::FlatBuffers::ByteBuffer*, ::GGAELGAMKAI))((::PBYTE)hIl2Cpp + GGAELGAMKAI_GJJDDBIPIEM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::GGAELGAMKAI GJJDDBIPIEM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGAELGAMKAI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGAELGAMKAI_GJJDDBIPIEM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GGAELGAMKAI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGAELGAMKAI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGAELGAMKAI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OBOFHDGHBLF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBOFHDGHBLF&, ::System::Int32&))((::PBYTE)hIl2Cpp + GGAELGAMKAI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
