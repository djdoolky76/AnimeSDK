#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CBPADGENDEK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MLGBEKIBNJC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MLGBEKIBNJC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MLGBEKIBNJC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92BC00)
#define MLGBEKIBNJC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MLGBEKIBNJC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92BC50)
#define MLGBEKIBNJC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92BC40)
#define MLGBEKIBNJC_JDMMPFDPHKP_1_OFFSET UNITYSDK_OFFSET(0x1E7789E0)
#define MLGBEKIBNJC_JDMMPFDPHKP_OFFSET UNITYSDK_OFFSET(0x1E778970)
#define MLGBEKIBNJC___INIT_OFFSET UNITYSDK_OFFSET(0x92BBE0)

inline static constexpr unsigned int MLGBEKIBNJC_TypeDefinitionIndex = 15547;

struct alignas(8) MLGBEKIBNJC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLGBEKIBNJC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLGBEKIBNJC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MLGBEKIBNJC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLGBEKIBNJC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLGBEKIBNJC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLGBEKIBNJC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MLGBEKIBNJC JDMMPFDPHKP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLGBEKIBNJC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLGBEKIBNJC_JDMMPFDPHKP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::MLGBEKIBNJC JDMMPFDPHKP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MLGBEKIBNJC CCPFNEJPEPE)
	{
		return ((::MLGBEKIBNJC(*)(::FlatBuffers::ByteBuffer*, ::MLGBEKIBNJC))((::PBYTE)hIl2Cpp + MLGBEKIBNJC_JDMMPFDPHKP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CBPADGENDEK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CBPADGENDEK&, ::System::Int32&))((::PBYTE)hIl2Cpp + MLGBEKIBNJC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLGBEKIBNJC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CBPADGENDEK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CBPADGENDEK&))((::PBYTE)hIl2Cpp + MLGBEKIBNJC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
