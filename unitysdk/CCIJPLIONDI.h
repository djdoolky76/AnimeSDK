#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DDLBEKFHEHK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CCIJPLIONDI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CCIJPLIONDI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CCIJPLIONDI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8310A0)
#define CCIJPLIONDI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CCIJPLIONDI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8310E0)
#define CCIJPLIONDI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8310F0)
#define CCIJPLIONDI_OMEMGGIJKHE_1_OFFSET UNITYSDK_OFFSET(0x179721E0)
#define CCIJPLIONDI_OMEMGGIJKHE_OFFSET UNITYSDK_OFFSET(0x17971F20)
#define CCIJPLIONDI___INIT_OFFSET UNITYSDK_OFFSET(0x831080)

inline static constexpr unsigned int CCIJPLIONDI_TypeDefinitionIndex = 15941;

struct alignas(8) CCIJPLIONDI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCIJPLIONDI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCIJPLIONDI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CCIJPLIONDI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CCIJPLIONDI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCIJPLIONDI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CCIJPLIONDI OMEMGGIJKHE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CCIJPLIONDI CCPFNEJPEPE)
	{
		return ((::CCIJPLIONDI(*)(::FlatBuffers::ByteBuffer*, ::CCIJPLIONDI))((::PBYTE)hIl2Cpp + CCIJPLIONDI_OMEMGGIJKHE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DDLBEKFHEHK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DDLBEKFHEHK&, ::System::Int32&))((::PBYTE)hIl2Cpp + CCIJPLIONDI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCIJPLIONDI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CCIJPLIONDI OMEMGGIJKHE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CCIJPLIONDI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCIJPLIONDI_OMEMGGIJKHE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCIJPLIONDI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DDLBEKFHEHK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DDLBEKFHEHK&))((::PBYTE)hIl2Cpp + CCIJPLIONDI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
