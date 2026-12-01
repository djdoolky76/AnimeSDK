#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GHMEOMLDNPL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AHAKOALOACF_BCLHFOKLLEP_1_OFFSET UNITYSDK_OFFSET(0x185E58B0)
#define AHAKOALOACF_BCLHFOKLLEP_OFFSET UNITYSDK_OFFSET(0x185E5840)
#define AHAKOALOACF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AHAKOALOACF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AHAKOALOACF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84E010)
#define AHAKOALOACF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AHAKOALOACF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84DFF0)
#define AHAKOALOACF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84E000)
#define AHAKOALOACF___INIT_OFFSET UNITYSDK_OFFSET(0x84DFD0)

inline static constexpr unsigned int AHAKOALOACF_TypeDefinitionIndex = 9659;

struct alignas(8) AHAKOALOACF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHAKOALOACF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHAKOALOACF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GHMEOMLDNPL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GHMEOMLDNPL&))((::PBYTE)hIl2Cpp + AHAKOALOACF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GHMEOMLDNPL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GHMEOMLDNPL&, ::System::Int32&))((::PBYTE)hIl2Cpp + AHAKOALOACF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHAKOALOACF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AHAKOALOACF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHAKOALOACF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHAKOALOACF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AHAKOALOACF BCLHFOKLLEP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHAKOALOACF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHAKOALOACF_BCLHFOKLLEP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::AHAKOALOACF BCLHFOKLLEP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AHAKOALOACF CCPFNEJPEPE)
	{
		return ((::AHAKOALOACF(*)(::FlatBuffers::ByteBuffer*, ::AHAKOALOACF))((::PBYTE)hIl2Cpp + AHAKOALOACF_BCLHFOKLLEP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHAKOALOACF_ELHEGLOJKPK_OFFSET))(this);
	}
};
