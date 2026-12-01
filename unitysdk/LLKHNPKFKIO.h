#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KEBIJBKBEOI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LLKHNPKFKIO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LLKHNPKFKIO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LLKHNPKFKIO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x822FA0)
#define LLKHNPKFKIO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LLKHNPKFKIO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x822F80)
#define LLKHNPKFKIO_IDFNHJFIKLN_1_OFFSET UNITYSDK_OFFSET(0x1745FF40)
#define LLKHNPKFKIO_IDFNHJFIKLN_OFFSET UNITYSDK_OFFSET(0x1745FD40)
#define LLKHNPKFKIO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x822F90)
#define LLKHNPKFKIO___INIT_OFFSET UNITYSDK_OFFSET(0x822F60)

inline static constexpr unsigned int LLKHNPKFKIO_TypeDefinitionIndex = 16862;

struct alignas(8) LLKHNPKFKIO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLKHNPKFKIO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLKHNPKFKIO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KEBIJBKBEOI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KEBIJBKBEOI&))((::PBYTE)hIl2Cpp + LLKHNPKFKIO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LLKHNPKFKIO IDFNHJFIKLN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LLKHNPKFKIO CCPFNEJPEPE)
	{
		return ((::LLKHNPKFKIO(*)(::FlatBuffers::ByteBuffer*, ::LLKHNPKFKIO))((::PBYTE)hIl2Cpp + LLKHNPKFKIO_IDFNHJFIKLN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KEBIJBKBEOI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KEBIJBKBEOI&, ::System::Int32&))((::PBYTE)hIl2Cpp + LLKHNPKFKIO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::LLKHNPKFKIO IDFNHJFIKLN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLKHNPKFKIO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLKHNPKFKIO_IDFNHJFIKLN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLKHNPKFKIO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLKHNPKFKIO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::LLKHNPKFKIO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLKHNPKFKIO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLKHNPKFKIO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
