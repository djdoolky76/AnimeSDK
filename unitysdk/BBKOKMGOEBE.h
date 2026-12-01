#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MLHLCGFCKDJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BBKOKMGOEBE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BBKOKMGOEBE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BBKOKMGOEBE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x895AC0)
#define BBKOKMGOEBE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BBKOKMGOEBE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x895AB0)
#define BBKOKMGOEBE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x895B00)
#define BBKOKMGOEBE_MCCNNHGLAGM_1_OFFSET UNITYSDK_OFFSET(0x1CF7B720)
#define BBKOKMGOEBE_MCCNNHGLAGM_OFFSET UNITYSDK_OFFSET(0x1CF7B660)
#define BBKOKMGOEBE___INIT_OFFSET UNITYSDK_OFFSET(0x895A90)

inline static constexpr unsigned int BBKOKMGOEBE_TypeDefinitionIndex = 10212;

struct alignas(8) BBKOKMGOEBE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBKOKMGOEBE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBKOKMGOEBE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MLHLCGFCKDJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MLHLCGFCKDJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + BBKOKMGOEBE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::BBKOKMGOEBE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBKOKMGOEBE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBKOKMGOEBE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BBKOKMGOEBE MCCNNHGLAGM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BBKOKMGOEBE CCPFNEJPEPE)
	{
		return ((::BBKOKMGOEBE(*)(::FlatBuffers::ByteBuffer*, ::BBKOKMGOEBE))((::PBYTE)hIl2Cpp + BBKOKMGOEBE_MCCNNHGLAGM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBKOKMGOEBE_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MLHLCGFCKDJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MLHLCGFCKDJ&))((::PBYTE)hIl2Cpp + BBKOKMGOEBE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BBKOKMGOEBE MCCNNHGLAGM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBKOKMGOEBE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBKOKMGOEBE_MCCNNHGLAGM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBKOKMGOEBE_IGEMJOIFLJN_OFFSET))(this);
	}
};
