#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IJDCKACBOOK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GEJGHBCGBCC_DOOIAMIMNDH_1_OFFSET UNITYSDK_OFFSET(0x18D2F4D0)
#define GEJGHBCGBCC_DOOIAMIMNDH_OFFSET UNITYSDK_OFFSET(0x18D2F1D0)
#define GEJGHBCGBCC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GEJGHBCGBCC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GEJGHBCGBCC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85C3E0)
#define GEJGHBCGBCC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GEJGHBCGBCC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85C3C0)
#define GEJGHBCGBCC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85C3D0)
#define GEJGHBCGBCC___INIT_OFFSET UNITYSDK_OFFSET(0x85C3A0)

inline static constexpr unsigned int GEJGHBCGBCC_TypeDefinitionIndex = 11864;

struct alignas(8) GEJGHBCGBCC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJGHBCGBCC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GEJGHBCGBCC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GEJGHBCGBCC DOOIAMIMNDH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GEJGHBCGBCC CCPFNEJPEPE)
	{
		return ((::GEJGHBCGBCC(*)(::FlatBuffers::ByteBuffer*, ::GEJGHBCGBCC))((::PBYTE)hIl2Cpp + GEJGHBCGBCC_DOOIAMIMNDH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IJDCKACBOOK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IJDCKACBOOK&))((::PBYTE)hIl2Cpp + GEJGHBCGBCC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IJDCKACBOOK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IJDCKACBOOK&, ::System::Int32&))((::PBYTE)hIl2Cpp + GEJGHBCGBCC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJGHBCGBCC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GEJGHBCGBCC DOOIAMIMNDH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GEJGHBCGBCC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GEJGHBCGBCC_DOOIAMIMNDH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJGHBCGBCC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::GEJGHBCGBCC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GEJGHBCGBCC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GEJGHBCGBCC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
