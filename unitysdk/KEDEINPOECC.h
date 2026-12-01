#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OOFMJLBAJEA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KEDEINPOECC_EJMFENIICAE_1_OFFSET UNITYSDK_OFFSET(0x1782A580)
#define KEDEINPOECC_EJMFENIICAE_OFFSET UNITYSDK_OFFSET(0x1782A2E0)
#define KEDEINPOECC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KEDEINPOECC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KEDEINPOECC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82DD60)
#define KEDEINPOECC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KEDEINPOECC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82DD50)
#define KEDEINPOECC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82DDA0)
#define KEDEINPOECC___INIT_OFFSET UNITYSDK_OFFSET(0x82DD30)

inline static constexpr unsigned int KEDEINPOECC_TypeDefinitionIndex = 16674;

struct alignas(8) KEDEINPOECC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDEINPOECC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEDEINPOECC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KEDEINPOECC EJMFENIICAE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KEDEINPOECC CCPFNEJPEPE)
	{
		return ((::KEDEINPOECC(*)(::FlatBuffers::ByteBuffer*, ::KEDEINPOECC))((::PBYTE)hIl2Cpp + KEDEINPOECC_EJMFENIICAE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OOFMJLBAJEA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OOFMJLBAJEA&, ::System::Int32&))((::PBYTE)hIl2Cpp + KEDEINPOECC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KEDEINPOECC EJMFENIICAE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KEDEINPOECC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEDEINPOECC_EJMFENIICAE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OOFMJLBAJEA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OOFMJLBAJEA&))((::PBYTE)hIl2Cpp + KEDEINPOECC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KEDEINPOECC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KEDEINPOECC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEDEINPOECC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDEINPOECC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDEINPOECC_IGEMJOIFLJN_OFFSET))(this);
	}
};
