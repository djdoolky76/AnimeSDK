#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AKBBJNAAAGN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LKOFPCFKMOJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LKOFPCFKMOJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LKOFPCFKMOJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x822F00)
#define LKOFPCFKMOJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LKOFPCFKMOJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x822EF0)
#define LKOFPCFKMOJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x822EE0)
#define LKOFPCFKMOJ_NIAPLEPMOCA_1_OFFSET UNITYSDK_OFFSET(0x1745F810)
#define LKOFPCFKMOJ_NIAPLEPMOCA_OFFSET UNITYSDK_OFFSET(0x1745F510)
#define LKOFPCFKMOJ___INIT_OFFSET UNITYSDK_OFFSET(0x822EC0)

inline static constexpr unsigned int LKOFPCFKMOJ_TypeDefinitionIndex = 9880;

struct alignas(8) LKOFPCFKMOJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOFPCFKMOJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LKOFPCFKMOJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LKOFPCFKMOJ NIAPLEPMOCA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LKOFPCFKMOJ CCPFNEJPEPE)
	{
		return ((::LKOFPCFKMOJ(*)(::FlatBuffers::ByteBuffer*, ::LKOFPCFKMOJ))((::PBYTE)hIl2Cpp + LKOFPCFKMOJ_NIAPLEPMOCA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOFPCFKMOJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOFPCFKMOJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AKBBJNAAAGN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKBBJNAAAGN&, ::System::Int32&))((::PBYTE)hIl2Cpp + LKOFPCFKMOJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::LKOFPCFKMOJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LKOFPCFKMOJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LKOFPCFKMOJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LKOFPCFKMOJ NIAPLEPMOCA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LKOFPCFKMOJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LKOFPCFKMOJ_NIAPLEPMOCA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AKBBJNAAAGN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKBBJNAAAGN&))((::PBYTE)hIl2Cpp + LKOFPCFKMOJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
