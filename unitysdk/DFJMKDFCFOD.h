#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AIFOHBKBPAC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DFJMKDFCFOD_AIHHADFJNPE_1_OFFSET UNITYSDK_OFFSET(0x1A6AE2D0)
#define DFJMKDFCFOD_AIHHADFJNPE_OFFSET UNITYSDK_OFFSET(0x1A6AE130)
#define DFJMKDFCFOD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DFJMKDFCFOD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DFJMKDFCFOD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87BD20)
#define DFJMKDFCFOD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DFJMKDFCFOD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87BD70)
#define DFJMKDFCFOD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87BD60)
#define DFJMKDFCFOD___INIT_OFFSET UNITYSDK_OFFSET(0x87BD00)

inline static constexpr unsigned int DFJMKDFCFOD_TypeDefinitionIndex = 14981;

struct alignas(8) DFJMKDFCFOD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJMKDFCFOD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFJMKDFCFOD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DFJMKDFCFOD AIHHADFJNPE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DFJMKDFCFOD CCPFNEJPEPE)
	{
		return ((::DFJMKDFCFOD(*)(::FlatBuffers::ByteBuffer*, ::DFJMKDFCFOD))((::PBYTE)hIl2Cpp + DFJMKDFCFOD_AIHHADFJNPE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DFJMKDFCFOD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFJMKDFCFOD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFJMKDFCFOD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AIFOHBKBPAC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AIFOHBKBPAC&))((::PBYTE)hIl2Cpp + DFJMKDFCFOD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJMKDFCFOD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJMKDFCFOD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DFJMKDFCFOD AIHHADFJNPE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFJMKDFCFOD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFJMKDFCFOD_AIHHADFJNPE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AIFOHBKBPAC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AIFOHBKBPAC&, ::System::Int32&))((::PBYTE)hIl2Cpp + DFJMKDFCFOD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
