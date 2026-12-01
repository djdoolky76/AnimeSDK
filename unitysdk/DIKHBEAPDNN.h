#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BAOGANPEKBC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DIKHBEAPDNN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DIKHBEAPDNN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DIKHBEAPDNN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84F380)
#define DIKHBEAPDNN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DIKHBEAPDNN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84F3D0)
#define DIKHBEAPDNN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84F3C0)
#define DIKHBEAPDNN_MPJIGNBEEAP_1_OFFSET UNITYSDK_OFFSET(0x18615AE0)
#define DIKHBEAPDNN_MPJIGNBEEAP_OFFSET UNITYSDK_OFFSET(0x18615A70)
#define DIKHBEAPDNN___INIT_OFFSET UNITYSDK_OFFSET(0x84F360)

inline static constexpr unsigned int DIKHBEAPDNN_TypeDefinitionIndex = 13407;

struct alignas(8) DIKHBEAPDNN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIKHBEAPDNN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIKHBEAPDNN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DIKHBEAPDNN MPJIGNBEEAP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DIKHBEAPDNN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIKHBEAPDNN_MPJIGNBEEAP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DIKHBEAPDNN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DIKHBEAPDNN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIKHBEAPDNN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIKHBEAPDNN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BAOGANPEKBC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BAOGANPEKBC&, ::System::Int32&))((::PBYTE)hIl2Cpp + DIKHBEAPDNN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DIKHBEAPDNN MPJIGNBEEAP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DIKHBEAPDNN CCPFNEJPEPE)
	{
		return ((::DIKHBEAPDNN(*)(::FlatBuffers::ByteBuffer*, ::DIKHBEAPDNN))((::PBYTE)hIl2Cpp + DIKHBEAPDNN_MPJIGNBEEAP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIKHBEAPDNN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BAOGANPEKBC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BAOGANPEKBC&))((::PBYTE)hIl2Cpp + DIKHBEAPDNN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
