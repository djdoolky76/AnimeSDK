#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PHOCGCIGKON.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GBCADBFPPBF_CEOPKFKGMHN_1_OFFSET UNITYSDK_OFFSET(0x16DEFE40)
#define GBCADBFPPBF_CEOPKFKGMHN_OFFSET UNITYSDK_OFFSET(0x16DEFB40)
#define GBCADBFPPBF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GBCADBFPPBF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GBCADBFPPBF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x817430)
#define GBCADBFPPBF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GBCADBFPPBF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x817420)
#define GBCADBFPPBF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x817410)
#define GBCADBFPPBF___INIT_OFFSET UNITYSDK_OFFSET(0x8173F0)

inline static constexpr unsigned int GBCADBFPPBF_TypeDefinitionIndex = 10579;

struct alignas(8) GBCADBFPPBF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCADBFPPBF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBCADBFPPBF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GBCADBFPPBF CEOPKFKGMHN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GBCADBFPPBF CCPFNEJPEPE)
	{
		return ((::GBCADBFPPBF(*)(::FlatBuffers::ByteBuffer*, ::GBCADBFPPBF))((::PBYTE)hIl2Cpp + GBCADBFPPBF_CEOPKFKGMHN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCADBFPPBF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PHOCGCIGKON& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PHOCGCIGKON&))((::PBYTE)hIl2Cpp + GBCADBFPPBF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCADBFPPBF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PHOCGCIGKON& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PHOCGCIGKON&, ::System::Int32&))((::PBYTE)hIl2Cpp + GBCADBFPPBF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::GBCADBFPPBF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBCADBFPPBF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBCADBFPPBF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GBCADBFPPBF CEOPKFKGMHN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBCADBFPPBF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBCADBFPPBF_CEOPKFKGMHN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
