#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LAHEOHLAHKN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ONCLLIBMPND_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ONCLLIBMPND_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ONCLLIBMPND_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D63F0)
#define ONCLLIBMPND_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ONCLLIBMPND_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8D6440)
#define ONCLLIBMPND_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D6430)
#define ONCLLIBMPND_OFHOPGDMIMH_1_OFFSET UNITYSDK_OFFSET(0x1E0D6520)
#define ONCLLIBMPND_OFHOPGDMIMH_OFFSET UNITYSDK_OFFSET(0x1E0D64B0)
#define ONCLLIBMPND___INIT_OFFSET UNITYSDK_OFFSET(0x8D63D0)

inline static constexpr unsigned int ONCLLIBMPND_TypeDefinitionIndex = 11600;

struct alignas(8) ONCLLIBMPND
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCLLIBMPND_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONCLLIBMPND___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ONCLLIBMPND OFHOPGDMIMH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONCLLIBMPND(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONCLLIBMPND_OFHOPGDMIMH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LAHEOHLAHKN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LAHEOHLAHKN&))((::PBYTE)hIl2Cpp + ONCLLIBMPND_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::ONCLLIBMPND FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONCLLIBMPND(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONCLLIBMPND_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCLLIBMPND_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCLLIBMPND_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ONCLLIBMPND OFHOPGDMIMH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ONCLLIBMPND CCPFNEJPEPE)
	{
		return ((::ONCLLIBMPND(*)(::FlatBuffers::ByteBuffer*, ::ONCLLIBMPND))((::PBYTE)hIl2Cpp + ONCLLIBMPND_OFHOPGDMIMH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LAHEOHLAHKN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LAHEOHLAHKN&, ::System::Int32&))((::PBYTE)hIl2Cpp + ONCLLIBMPND_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
