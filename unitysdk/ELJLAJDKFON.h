#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AGGHEFCDDMD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ELJLAJDKFON_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ELJLAJDKFON_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ELJLAJDKFON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84FBB0)
#define ELJLAJDKFON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ELJLAJDKFON_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84FBA0)
#define ELJLAJDKFON_IECKBJDLGCO_1_OFFSET UNITYSDK_OFFSET(0x18628100)
#define ELJLAJDKFON_IECKBJDLGCO_OFFSET UNITYSDK_OFFSET(0x18628090)
#define ELJLAJDKFON_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84FBF0)
#define ELJLAJDKFON___INIT_OFFSET UNITYSDK_OFFSET(0x84FB80)

inline static constexpr unsigned int ELJLAJDKFON_TypeDefinitionIndex = 9341;

struct alignas(8) ELJLAJDKFON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJLAJDKFON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELJLAJDKFON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJLAJDKFON_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ELJLAJDKFON IECKBJDLGCO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ELJLAJDKFON(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELJLAJDKFON_IECKBJDLGCO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AGGHEFCDDMD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AGGHEFCDDMD&, ::System::Int32&))((::PBYTE)hIl2Cpp + ELJLAJDKFON_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::ELJLAJDKFON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ELJLAJDKFON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELJLAJDKFON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ELJLAJDKFON IECKBJDLGCO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ELJLAJDKFON CCPFNEJPEPE)
	{
		return ((::ELJLAJDKFON(*)(::FlatBuffers::ByteBuffer*, ::ELJLAJDKFON))((::PBYTE)hIl2Cpp + ELJLAJDKFON_IECKBJDLGCO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AGGHEFCDDMD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AGGHEFCDDMD&))((::PBYTE)hIl2Cpp + ELJLAJDKFON_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJLAJDKFON_IGEMJOIFLJN_OFFSET))(this);
	}
};
