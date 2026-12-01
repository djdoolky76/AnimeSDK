#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FAFHKDEFCOI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JIFIKDEMJAD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JIFIKDEMJAD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JIFIKDEMJAD_EOMCEHJOCFB_1_OFFSET UNITYSDK_OFFSET(0x17824510)
#define JIFIKDEMJAD_EOMCEHJOCFB_OFFSET UNITYSDK_OFFSET(0x17824310)
#define JIFIKDEMJAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82DA00)
#define JIFIKDEMJAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JIFIKDEMJAD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82D9F0)
#define JIFIKDEMJAD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82D9E0)
#define JIFIKDEMJAD___INIT_OFFSET UNITYSDK_OFFSET(0x82D9C0)

inline static constexpr unsigned int JIFIKDEMJAD_TypeDefinitionIndex = 15694;

struct alignas(8) JIFIKDEMJAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFIKDEMJAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIFIKDEMJAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FAFHKDEFCOI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FAFHKDEFCOI&))((::PBYTE)hIl2Cpp + JIFIKDEMJAD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFIKDEMJAD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFIKDEMJAD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JIFIKDEMJAD EOMCEHJOCFB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JIFIKDEMJAD CCPFNEJPEPE)
	{
		return ((::JIFIKDEMJAD(*)(::FlatBuffers::ByteBuffer*, ::JIFIKDEMJAD))((::PBYTE)hIl2Cpp + JIFIKDEMJAD_EOMCEHJOCFB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FAFHKDEFCOI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FAFHKDEFCOI&, ::System::Int32&))((::PBYTE)hIl2Cpp + JIFIKDEMJAD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JIFIKDEMJAD EOMCEHJOCFB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIFIKDEMJAD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIFIKDEMJAD_EOMCEHJOCFB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::JIFIKDEMJAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIFIKDEMJAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIFIKDEMJAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
