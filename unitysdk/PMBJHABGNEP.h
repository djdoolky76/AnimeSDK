#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PPDOFFHFFGP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PMBJHABGNEP_BFIBIMFLENI_1_OFFSET UNITYSDK_OFFSET(0x1AB9A750)
#define PMBJHABGNEP_BFIBIMFLENI_OFFSET UNITYSDK_OFFSET(0x1AB9A6F0)
#define PMBJHABGNEP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PMBJHABGNEP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PMBJHABGNEP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87F8F0)
#define PMBJHABGNEP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PMBJHABGNEP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87F8E0)
#define PMBJHABGNEP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87F8D0)
#define PMBJHABGNEP___INIT_OFFSET UNITYSDK_OFFSET(0x87F8B0)

inline static constexpr unsigned int PMBJHABGNEP_TypeDefinitionIndex = 10417;

struct alignas(8) PMBJHABGNEP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBJHABGNEP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMBJHABGNEP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBJHABGNEP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PPDOFFHFFGP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PPDOFFHFFGP&, ::System::Int32&))((::PBYTE)hIl2Cpp + PMBJHABGNEP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::PMBJHABGNEP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMBJHABGNEP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMBJHABGNEP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PMBJHABGNEP BFIBIMFLENI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PMBJHABGNEP CCPFNEJPEPE)
	{
		return ((::PMBJHABGNEP(*)(::FlatBuffers::ByteBuffer*, ::PMBJHABGNEP))((::PBYTE)hIl2Cpp + PMBJHABGNEP_BFIBIMFLENI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBJHABGNEP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PPDOFFHFFGP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PPDOFFHFFGP&))((::PBYTE)hIl2Cpp + PMBJHABGNEP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PMBJHABGNEP BFIBIMFLENI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMBJHABGNEP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMBJHABGNEP_BFIBIMFLENI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
