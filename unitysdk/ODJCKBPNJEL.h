#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBDBBFJDKHD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ODJCKBPNJEL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ODJCKBPNJEL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ODJCKBPNJEL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D6110)
#define ODJCKBPNJEL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ODJCKBPNJEL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8D6150)
#define ODJCKBPNJEL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D6100)
#define ODJCKBPNJEL_MKMGEEDDCFA_1_OFFSET UNITYSDK_OFFSET(0x1E0CF5C0)
#define ODJCKBPNJEL_MKMGEEDDCFA_OFFSET UNITYSDK_OFFSET(0x1E0CF550)
#define ODJCKBPNJEL___INIT_OFFSET UNITYSDK_OFFSET(0x8D60E0)

inline static constexpr unsigned int ODJCKBPNJEL_TypeDefinitionIndex = 15452;

struct alignas(8) ODJCKBPNJEL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJCKBPNJEL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODJCKBPNJEL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MBDBBFJDKHD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBDBBFJDKHD&))((::PBYTE)hIl2Cpp + ODJCKBPNJEL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ODJCKBPNJEL MKMGEEDDCFA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODJCKBPNJEL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODJCKBPNJEL_MKMGEEDDCFA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJCKBPNJEL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ODJCKBPNJEL MKMGEEDDCFA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ODJCKBPNJEL CCPFNEJPEPE)
	{
		return ((::ODJCKBPNJEL(*)(::FlatBuffers::ByteBuffer*, ::ODJCKBPNJEL))((::PBYTE)hIl2Cpp + ODJCKBPNJEL_MKMGEEDDCFA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::ODJCKBPNJEL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODJCKBPNJEL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODJCKBPNJEL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MBDBBFJDKHD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBDBBFJDKHD&, ::System::Int32&))((::PBYTE)hIl2Cpp + ODJCKBPNJEL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJCKBPNJEL_ELHEGLOJKPK_OFFSET))(this);
	}
};
