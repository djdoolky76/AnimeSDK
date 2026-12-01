#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PEMCMJKODKF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GDIGABKJJGM_AJIPAFFIDGA_1_OFFSET UNITYSDK_OFFSET(0x18D2EA40)
#define GDIGABKJJGM_AJIPAFFIDGA_OFFSET UNITYSDK_OFFSET(0x18D2E740)
#define GDIGABKJJGM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GDIGABKJJGM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GDIGABKJJGM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85C2F0)
#define GDIGABKJJGM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDIGABKJJGM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85C2E0)
#define GDIGABKJJGM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85C330)
#define GDIGABKJJGM___INIT_OFFSET UNITYSDK_OFFSET(0x85C2C0)

inline static constexpr unsigned int GDIGABKJJGM_TypeDefinitionIndex = 11647;

struct alignas(8) GDIGABKJJGM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDIGABKJJGM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDIGABKJJGM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GDIGABKJJGM AJIPAFFIDGA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GDIGABKJJGM CCPFNEJPEPE)
	{
		return ((::GDIGABKJJGM(*)(::FlatBuffers::ByteBuffer*, ::GDIGABKJJGM))((::PBYTE)hIl2Cpp + GDIGABKJJGM_AJIPAFFIDGA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDIGABKJJGM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PEMCMJKODKF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PEMCMJKODKF&, ::System::Int32&))((::PBYTE)hIl2Cpp + GDIGABKJJGM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::GDIGABKJJGM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDIGABKJJGM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDIGABKJJGM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PEMCMJKODKF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PEMCMJKODKF&))((::PBYTE)hIl2Cpp + GDIGABKJJGM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDIGABKJJGM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GDIGABKJJGM AJIPAFFIDGA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDIGABKJJGM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDIGABKJJGM_AJIPAFFIDGA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
