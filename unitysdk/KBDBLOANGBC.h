#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DPDHHFMAPBJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KBDBLOANGBC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KBDBLOANGBC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KBDBLOANGBC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x856F90)
#define KBDBLOANGBC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KBDBLOANGBC_GPIMFADFPJI_1_OFFSET UNITYSDK_OFFSET(0x18C27470)
#define KBDBLOANGBC_GPIMFADFPJI_OFFSET UNITYSDK_OFFSET(0x18C27400)
#define KBDBLOANGBC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x856FD0)
#define KBDBLOANGBC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x856FE0)
#define KBDBLOANGBC___INIT_OFFSET UNITYSDK_OFFSET(0x856F70)

inline static constexpr unsigned int KBDBLOANGBC_TypeDefinitionIndex = 17982;

struct alignas(8) KBDBLOANGBC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDBLOANGBC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBDBLOANGBC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KBDBLOANGBC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBDBLOANGBC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBDBLOANGBC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDBLOANGBC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KBDBLOANGBC GPIMFADFPJI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBDBLOANGBC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBDBLOANGBC_GPIMFADFPJI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KBDBLOANGBC GPIMFADFPJI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KBDBLOANGBC CCPFNEJPEPE)
	{
		return ((::KBDBLOANGBC(*)(::FlatBuffers::ByteBuffer*, ::KBDBLOANGBC))((::PBYTE)hIl2Cpp + KBDBLOANGBC_GPIMFADFPJI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DPDHHFMAPBJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DPDHHFMAPBJ&))((::PBYTE)hIl2Cpp + KBDBLOANGBC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DPDHHFMAPBJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DPDHHFMAPBJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + KBDBLOANGBC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDBLOANGBC_IGEMJOIFLJN_OFFSET))(this);
	}
};
