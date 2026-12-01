#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MFFPEAHHJCN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DLLHBNCJJMO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DLLHBNCJJMO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DLLHBNCJJMO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86BCF0)
#define DLLHBNCJJMO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DLLHBNCJJMO_HAJGBDKHOGG_1_OFFSET UNITYSDK_OFFSET(0x190C1180)
#define DLLHBNCJJMO_HAJGBDKHOGG_OFFSET UNITYSDK_OFFSET(0x190C1110)
#define DLLHBNCJJMO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86BD30)
#define DLLHBNCJJMO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86BD40)
#define DLLHBNCJJMO___INIT_OFFSET UNITYSDK_OFFSET(0x86BCD0)

inline static constexpr unsigned int DLLHBNCJJMO_TypeDefinitionIndex = 18013;

struct alignas(8) DLLHBNCJJMO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLLHBNCJJMO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLLHBNCJJMO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLLHBNCJJMO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DLLHBNCJJMO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLLHBNCJJMO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLLHBNCJJMO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MFFPEAHHJCN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MFFPEAHHJCN&, ::System::Int32&))((::PBYTE)hIl2Cpp + DLLHBNCJJMO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MFFPEAHHJCN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MFFPEAHHJCN&))((::PBYTE)hIl2Cpp + DLLHBNCJJMO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLLHBNCJJMO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DLLHBNCJJMO HAJGBDKHOGG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLLHBNCJJMO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLLHBNCJJMO_HAJGBDKHOGG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::DLLHBNCJJMO HAJGBDKHOGG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DLLHBNCJJMO CCPFNEJPEPE)
	{
		return ((::DLLHBNCJJMO(*)(::FlatBuffers::ByteBuffer*, ::DLLHBNCJJMO))((::PBYTE)hIl2Cpp + DLLHBNCJJMO_HAJGBDKHOGG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
