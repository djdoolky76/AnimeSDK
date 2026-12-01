#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IDFIALMENNC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FNLPPKNJMIG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FNLPPKNJMIG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FNLPPKNJMIG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D3A50)
#define FNLPPKNJMIG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FNLPPKNJMIG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D3A40)
#define FNLPPKNJMIG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D3A90)
#define FNLPPKNJMIG_NCMLJOMPJNG_1_OFFSET UNITYSDK_OFFSET(0x152B1EC0)
#define FNLPPKNJMIG_NCMLJOMPJNG_OFFSET UNITYSDK_OFFSET(0x152B1E60)
#define FNLPPKNJMIG___INIT_OFFSET UNITYSDK_OFFSET(0x7D3A20)

inline static constexpr unsigned int FNLPPKNJMIG_TypeDefinitionIndex = 12118;

struct alignas(8) FNLPPKNJMIG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLPPKNJMIG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNLPPKNJMIG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IDFIALMENNC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IDFIALMENNC&, ::System::Int32&))((::PBYTE)hIl2Cpp + FNLPPKNJMIG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLPPKNJMIG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IDFIALMENNC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IDFIALMENNC&))((::PBYTE)hIl2Cpp + FNLPPKNJMIG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FNLPPKNJMIG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNLPPKNJMIG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNLPPKNJMIG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FNLPPKNJMIG NCMLJOMPJNG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FNLPPKNJMIG CCPFNEJPEPE)
	{
		return ((::FNLPPKNJMIG(*)(::FlatBuffers::ByteBuffer*, ::FNLPPKNJMIG))((::PBYTE)hIl2Cpp + FNLPPKNJMIG_NCMLJOMPJNG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLPPKNJMIG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FNLPPKNJMIG NCMLJOMPJNG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNLPPKNJMIG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNLPPKNJMIG_NCMLJOMPJNG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
