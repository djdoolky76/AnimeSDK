#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OEOKHFLMLNM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LMCLAONNNDG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LMCLAONNNDG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LMCLAONNNDG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82A8C0)
#define LMCLAONNNDG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LMCLAONNNDG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82A900)
#define LMCLAONNNDG_IFLFFJOMHBJ_1_OFFSET UNITYSDK_OFFSET(0x1772ADA0)
#define LMCLAONNNDG_IFLFFJOMHBJ_OFFSET UNITYSDK_OFFSET(0x1772AD00)
#define LMCLAONNNDG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82A8B0)
#define LMCLAONNNDG___INIT_OFFSET UNITYSDK_OFFSET(0x82A890)

inline static constexpr unsigned int LMCLAONNNDG_TypeDefinitionIndex = 9476;

struct alignas(8) LMCLAONNNDG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCLAONNNDG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMCLAONNNDG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCLAONNNDG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OEOKHFLMLNM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OEOKHFLMLNM&))((::PBYTE)hIl2Cpp + LMCLAONNNDG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCLAONNNDG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LMCLAONNNDG IFLFFJOMHBJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LMCLAONNNDG CCPFNEJPEPE)
	{
		return ((::LMCLAONNNDG(*)(::FlatBuffers::ByteBuffer*, ::LMCLAONNNDG))((::PBYTE)hIl2Cpp + LMCLAONNNDG_IFLFFJOMHBJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LMCLAONNNDG IFLFFJOMHBJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMCLAONNNDG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMCLAONNNDG_IFLFFJOMHBJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LMCLAONNNDG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMCLAONNNDG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMCLAONNNDG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OEOKHFLMLNM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OEOKHFLMLNM&, ::System::Int32&))((::PBYTE)hIl2Cpp + LMCLAONNNDG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
