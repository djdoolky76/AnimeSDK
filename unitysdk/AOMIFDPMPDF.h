#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KPHADGBPHKF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AOMIFDPMPDF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AOMIFDPMPDF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AOMIFDPMPDF_FGDKCLIMAOE_1_OFFSET UNITYSDK_OFFSET(0x17959C50)
#define AOMIFDPMPDF_FGDKCLIMAOE_OFFSET UNITYSDK_OFFSET(0x17959BE0)
#define AOMIFDPMPDF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8307F0)
#define AOMIFDPMPDF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AOMIFDPMPDF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x830840)
#define AOMIFDPMPDF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x830830)
#define AOMIFDPMPDF___INIT_OFFSET UNITYSDK_OFFSET(0x8307D0)

inline static constexpr unsigned int AOMIFDPMPDF_TypeDefinitionIndex = 12757;

struct alignas(8) AOMIFDPMPDF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOMIFDPMPDF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOMIFDPMPDF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::AOMIFDPMPDF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AOMIFDPMPDF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOMIFDPMPDF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOMIFDPMPDF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KPHADGBPHKF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPHADGBPHKF&))((::PBYTE)hIl2Cpp + AOMIFDPMPDF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AOMIFDPMPDF FGDKCLIMAOE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AOMIFDPMPDF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOMIFDPMPDF_FGDKCLIMAOE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOMIFDPMPDF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AOMIFDPMPDF FGDKCLIMAOE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AOMIFDPMPDF CCPFNEJPEPE)
	{
		return ((::AOMIFDPMPDF(*)(::FlatBuffers::ByteBuffer*, ::AOMIFDPMPDF))((::PBYTE)hIl2Cpp + AOMIFDPMPDF_FGDKCLIMAOE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KPHADGBPHKF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPHADGBPHKF&, ::System::Int32&))((::PBYTE)hIl2Cpp + AOMIFDPMPDF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
