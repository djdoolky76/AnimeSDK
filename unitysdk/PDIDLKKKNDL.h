#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OIKMHEOHOJJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PDIDLKKKNDL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PDIDLKKKNDL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PDIDLKKKNDL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x899FC0)
#define PDIDLKKKNDL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PDIDLKKKNDL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x899FB0)
#define PDIDLKKKNDL_MAHODCGCONK_1_OFFSET UNITYSDK_OFFSET(0x1D267260)
#define PDIDLKKKNDL_MAHODCGCONK_OFFSET UNITYSDK_OFFSET(0x1D267120)
#define PDIDLKKKNDL___INIT_OFFSET UNITYSDK_OFFSET(0x899F90)

inline static constexpr unsigned int PDIDLKKKNDL_TypeDefinitionIndex = 11457;

struct alignas(8) PDIDLKKKNDL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIDLKKKNDL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDIDLKKKNDL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIDLKKKNDL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PDIDLKKKNDL MAHODCGCONK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PDIDLKKKNDL CCPFNEJPEPE)
	{
		return ((::PDIDLKKKNDL(*)(::FlatBuffers::ByteBuffer*, ::PDIDLKKKNDL))((::PBYTE)hIl2Cpp + PDIDLKKKNDL_MAHODCGCONK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::PDIDLKKKNDL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDIDLKKKNDL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDIDLKKKNDL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIDLKKKNDL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OIKMHEOHOJJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OIKMHEOHOJJ&))((::PBYTE)hIl2Cpp + PDIDLKKKNDL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PDIDLKKKNDL MAHODCGCONK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDIDLKKKNDL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDIDLKKKNDL_MAHODCGCONK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
