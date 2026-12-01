#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DGCHMHFNPNN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LPCJICNNAMF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LPCJICNNAMF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LPCJICNNAMF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89EF20)
#define LPCJICNNAMF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LPCJICNNAMF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89EF70)
#define LPCJICNNAMF_IDGFIDIIKMF_1_OFFSET UNITYSDK_OFFSET(0x1D7E5590)
#define LPCJICNNAMF_IDGFIDIIKMF_OFFSET UNITYSDK_OFFSET(0x1D7E5520)
#define LPCJICNNAMF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89EF60)
#define LPCJICNNAMF___INIT_OFFSET UNITYSDK_OFFSET(0x89EF00)

inline static constexpr unsigned int LPCJICNNAMF_TypeDefinitionIndex = 9924;

struct alignas(8) LPCJICNNAMF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCJICNNAMF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPCJICNNAMF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LPCJICNNAMF IDGFIDIIKMF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPCJICNNAMF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPCJICNNAMF_IDGFIDIIKMF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LPCJICNNAMF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPCJICNNAMF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPCJICNNAMF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LPCJICNNAMF IDGFIDIIKMF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LPCJICNNAMF CCPFNEJPEPE)
	{
		return ((::LPCJICNNAMF(*)(::FlatBuffers::ByteBuffer*, ::LPCJICNNAMF))((::PBYTE)hIl2Cpp + LPCJICNNAMF_IDGFIDIIKMF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCJICNNAMF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DGCHMHFNPNN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DGCHMHFNPNN&))((::PBYTE)hIl2Cpp + LPCJICNNAMF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DGCHMHFNPNN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DGCHMHFNPNN&, ::System::Int32&))((::PBYTE)hIl2Cpp + LPCJICNNAMF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCJICNNAMF_ELHEGLOJKPK_OFFSET))(this);
	}
};
