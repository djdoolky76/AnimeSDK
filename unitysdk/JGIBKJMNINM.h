#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JBIGGGANIJC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JGIBKJMNINM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JGIBKJMNINM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JGIBKJMNINM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x838910)
#define JGIBKJMNINM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JGIBKJMNINM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x838900)
#define JGIBKJMNINM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x838950)
#define JGIBKJMNINM_OAMNBKOMIAH_1_OFFSET UNITYSDK_OFFSET(0x17C33E50)
#define JGIBKJMNINM_OAMNBKOMIAH_OFFSET UNITYSDK_OFFSET(0x17C33BB0)
#define JGIBKJMNINM___INIT_OFFSET UNITYSDK_OFFSET(0x8388E0)

inline static constexpr unsigned int JGIBKJMNINM_TypeDefinitionIndex = 18089;

struct alignas(8) JGIBKJMNINM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGIBKJMNINM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGIBKJMNINM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JGIBKJMNINM OAMNBKOMIAH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JGIBKJMNINM CCPFNEJPEPE)
	{
		return ((::JGIBKJMNINM(*)(::FlatBuffers::ByteBuffer*, ::JGIBKJMNINM))((::PBYTE)hIl2Cpp + JGIBKJMNINM_OAMNBKOMIAH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JBIGGGANIJC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JBIGGGANIJC&, ::System::Int32&))((::PBYTE)hIl2Cpp + JGIBKJMNINM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JGIBKJMNINM OAMNBKOMIAH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JGIBKJMNINM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGIBKJMNINM_OAMNBKOMIAH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::JGIBKJMNINM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JGIBKJMNINM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGIBKJMNINM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGIBKJMNINM_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGIBKJMNINM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JBIGGGANIJC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JBIGGGANIJC&))((::PBYTE)hIl2Cpp + JGIBKJMNINM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
