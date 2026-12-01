#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KBBBJKKMEIE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ANLNGLLJILG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ANLNGLLJILG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ANLNGLLJILG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B8C50)
#define ANLNGLLJILG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ANLNGLLJILG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B8C90)
#define ANLNGLLJILG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B8C40)
#define ANLNGLLJILG_KOPEINLDBIM_1_OFFSET UNITYSDK_OFFSET(0x149A25C0)
#define ANLNGLLJILG_KOPEINLDBIM_OFFSET UNITYSDK_OFFSET(0x149A2550)
#define ANLNGLLJILG___INIT_OFFSET UNITYSDK_OFFSET(0x7B8C20)

inline static constexpr unsigned int ANLNGLLJILG_TypeDefinitionIndex = 17399;

struct alignas(8) ANLNGLLJILG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANLNGLLJILG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANLNGLLJILG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KBBBJKKMEIE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KBBBJKKMEIE&))((::PBYTE)hIl2Cpp + ANLNGLLJILG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ANLNGLLJILG KOPEINLDBIM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANLNGLLJILG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANLNGLLJILG_KOPEINLDBIM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANLNGLLJILG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ANLNGLLJILG KOPEINLDBIM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ANLNGLLJILG CCPFNEJPEPE)
	{
		return ((::ANLNGLLJILG(*)(::FlatBuffers::ByteBuffer*, ::ANLNGLLJILG))((::PBYTE)hIl2Cpp + ANLNGLLJILG_KOPEINLDBIM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::ANLNGLLJILG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANLNGLLJILG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANLNGLLJILG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KBBBJKKMEIE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KBBBJKKMEIE&, ::System::Int32&))((::PBYTE)hIl2Cpp + ANLNGLLJILG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANLNGLLJILG_ELHEGLOJKPK_OFFSET))(this);
	}
};
