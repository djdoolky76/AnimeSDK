#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JDAEHBBDHNH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AAALECICNPI_BCHIGMFPBLC_1_OFFSET UNITYSDK_OFFSET(0x1931AC60)
#define AAALECICNPI_BCHIGMFPBLC_OFFSET UNITYSDK_OFFSET(0x1931ABF0)
#define AAALECICNPI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AAALECICNPI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AAALECICNPI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86D630)
#define AAALECICNPI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AAALECICNPI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86D620)
#define AAALECICNPI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86D610)
#define AAALECICNPI___INIT_OFFSET UNITYSDK_OFFSET(0x86D5F0)

inline static constexpr unsigned int AAALECICNPI_TypeDefinitionIndex = 12351;

struct alignas(8) AAALECICNPI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAALECICNPI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AAALECICNPI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AAALECICNPI BCHIGMFPBLC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AAALECICNPI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AAALECICNPI_BCHIGMFPBLC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::AAALECICNPI BCHIGMFPBLC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AAALECICNPI CCPFNEJPEPE)
	{
		return ((::AAALECICNPI(*)(::FlatBuffers::ByteBuffer*, ::AAALECICNPI))((::PBYTE)hIl2Cpp + AAALECICNPI_BCHIGMFPBLC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAALECICNPI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JDAEHBBDHNH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JDAEHBBDHNH&))((::PBYTE)hIl2Cpp + AAALECICNPI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAALECICNPI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JDAEHBBDHNH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JDAEHBBDHNH&, ::System::Int32&))((::PBYTE)hIl2Cpp + AAALECICNPI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::AAALECICNPI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AAALECICNPI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AAALECICNPI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
