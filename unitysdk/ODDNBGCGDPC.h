#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KEDFJMIAKHF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ODDNBGCGDPC_DDHADKOHGGJ_1_OFFSET UNITYSDK_OFFSET(0x1D90D700)
#define ODDNBGCGDPC_DDHADKOHGGJ_OFFSET UNITYSDK_OFFSET(0x1D90D690)
#define ODDNBGCGDPC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ODDNBGCGDPC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ODDNBGCGDPC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A2830)
#define ODDNBGCGDPC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ODDNBGCGDPC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A2820)
#define ODDNBGCGDPC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A2810)
#define ODDNBGCGDPC___INIT_OFFSET UNITYSDK_OFFSET(0x8A27F0)

inline static constexpr unsigned int ODDNBGCGDPC_TypeDefinitionIndex = 15494;

struct alignas(8) ODDNBGCGDPC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODDNBGCGDPC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODDNBGCGDPC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODDNBGCGDPC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODDNBGCGDPC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ODDNBGCGDPC DDHADKOHGGJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODDNBGCGDPC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODDNBGCGDPC_DDHADKOHGGJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KEDFJMIAKHF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KEDFJMIAKHF&))((::PBYTE)hIl2Cpp + ODDNBGCGDPC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KEDFJMIAKHF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KEDFJMIAKHF&, ::System::Int32&))((::PBYTE)hIl2Cpp + ODDNBGCGDPC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::ODDNBGCGDPC DDHADKOHGGJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ODDNBGCGDPC CCPFNEJPEPE)
	{
		return ((::ODDNBGCGDPC(*)(::FlatBuffers::ByteBuffer*, ::ODDNBGCGDPC))((::PBYTE)hIl2Cpp + ODDNBGCGDPC_DDHADKOHGGJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::ODDNBGCGDPC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODDNBGCGDPC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODDNBGCGDPC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
