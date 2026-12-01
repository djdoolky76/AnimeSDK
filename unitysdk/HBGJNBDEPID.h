#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NBLKBPEDIIA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HBGJNBDEPID_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HBGJNBDEPID_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HBGJNBDEPID_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x79BB30)
#define HBGJNBDEPID_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HBGJNBDEPID_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x79BB70)
#define HBGJNBDEPID_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x79BB80)
#define HBGJNBDEPID_KMEOGPMFLCM_1_OFFSET UNITYSDK_OFFSET(0x141C6520)
#define HBGJNBDEPID_KMEOGPMFLCM_OFFSET UNITYSDK_OFFSET(0x141C64B0)
#define HBGJNBDEPID___INIT_OFFSET UNITYSDK_OFFSET(0x79BB10)

inline static constexpr unsigned int HBGJNBDEPID_TypeDefinitionIndex = 17140;

struct alignas(8) HBGJNBDEPID
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJNBDEPID_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBGJNBDEPID___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJNBDEPID_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NBLKBPEDIIA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NBLKBPEDIIA&))((::PBYTE)hIl2Cpp + HBGJNBDEPID_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HBGJNBDEPID FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HBGJNBDEPID(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBGJNBDEPID_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HBGJNBDEPID KMEOGPMFLCM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HBGJNBDEPID(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBGJNBDEPID_KMEOGPMFLCM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HBGJNBDEPID KMEOGPMFLCM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HBGJNBDEPID CCPFNEJPEPE)
	{
		return ((::HBGJNBDEPID(*)(::FlatBuffers::ByteBuffer*, ::HBGJNBDEPID))((::PBYTE)hIl2Cpp + HBGJNBDEPID_KMEOGPMFLCM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NBLKBPEDIIA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NBLKBPEDIIA&, ::System::Int32&))((::PBYTE)hIl2Cpp + HBGJNBDEPID_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJNBDEPID_IGEMJOIFLJN_OFFSET))(this);
	}
};
