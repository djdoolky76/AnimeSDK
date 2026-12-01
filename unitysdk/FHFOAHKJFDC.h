#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KPHEILPILHJ.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FHFOAHKJFDC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FHFOAHKJFDC_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x7D7B40)
#define FHFOAHKJFDC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D7AF0)
#define FHFOAHKJFDC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FHFOAHKJFDC_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define FHFOAHKJFDC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D7B30)
#define FHFOAHKJFDC_LFCKDMHJPHI_1_OFFSET UNITYSDK_OFFSET(0x1536EB20)
#define FHFOAHKJFDC_LFCKDMHJPHI_OFFSET UNITYSDK_OFFSET(0x1536E9B0)
#define FHFOAHKJFDC___INIT_OFFSET UNITYSDK_OFFSET(0x7D7AD0)

inline static constexpr unsigned int FHFOAHKJFDC_TypeDefinitionIndex = 16315;

struct alignas(8) FHFOAHKJFDC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFOAHKJFDC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHFOAHKJFDC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FHFOAHKJFDC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FHFOAHKJFDC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHFOAHKJFDC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FHFOAHKJFDC LFCKDMHJPHI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FHFOAHKJFDC CCPFNEJPEPE)
	{
		return ((::FHFOAHKJFDC(*)(::FlatBuffers::ByteBuffer*, ::FHFOAHKJFDC))((::PBYTE)hIl2Cpp + FHFOAHKJFDC_LFCKDMHJPHI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFOAHKJFDC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Nullable_1<::KPHEILPILHJ> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::KPHEILPILHJ>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FHFOAHKJFDC_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	static ::FHFOAHKJFDC LFCKDMHJPHI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FHFOAHKJFDC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHFOAHKJFDC_LFCKDMHJPHI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFOAHKJFDC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Nullable_1<::KPHEILPILHJ> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::KPHEILPILHJ>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FHFOAHKJFDC_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}
};
