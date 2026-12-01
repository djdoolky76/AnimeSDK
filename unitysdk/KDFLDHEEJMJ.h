#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KHIHKICOKKM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KDFLDHEEJMJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KDFLDHEEJMJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KDFLDHEEJMJ_ELMAKMGKLNL_1_OFFSET UNITYSDK_OFFSET(0x17829E00)
#define KDFLDHEEJMJ_ELMAKMGKLNL_OFFSET UNITYSDK_OFFSET(0x17829D90)
#define KDFLDHEEJMJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82DCC0)
#define KDFLDHEEJMJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KDFLDHEEJMJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82DCB0)
#define KDFLDHEEJMJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82DD00)
#define KDFLDHEEJMJ___INIT_OFFSET UNITYSDK_OFFSET(0x82DC90)

inline static constexpr unsigned int KDFLDHEEJMJ_TypeDefinitionIndex = 16056;

struct alignas(8) KDFLDHEEJMJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFLDHEEJMJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDFLDHEEJMJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KHIHKICOKKM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KHIHKICOKKM&, ::System::Int32&))((::PBYTE)hIl2Cpp + KDFLDHEEJMJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::KDFLDHEEJMJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KDFLDHEEJMJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDFLDHEEJMJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KDFLDHEEJMJ ELMAKMGKLNL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KDFLDHEEJMJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDFLDHEEJMJ_ELMAKMGKLNL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KDFLDHEEJMJ ELMAKMGKLNL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KDFLDHEEJMJ CCPFNEJPEPE)
	{
		return ((::KDFLDHEEJMJ(*)(::FlatBuffers::ByteBuffer*, ::KDFLDHEEJMJ))((::PBYTE)hIl2Cpp + KDFLDHEEJMJ_ELMAKMGKLNL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFLDHEEJMJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KHIHKICOKKM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KHIHKICOKKM&))((::PBYTE)hIl2Cpp + KDFLDHEEJMJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFLDHEEJMJ_ELHEGLOJKPK_OFFSET))(this);
	}
};
