#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DCKGIFOEANC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KANMEKEEPIA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KANMEKEEPIA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KANMEKEEPIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B7460)
#define KANMEKEEPIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KANMEKEEPIA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B74B0)
#define KANMEKEEPIA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B74A0)
#define KANMEKEEPIA_OHKELIKLDJD_1_OFFSET UNITYSDK_OFFSET(0x1496A010)
#define KANMEKEEPIA_OHKELIKLDJD_OFFSET UNITYSDK_OFFSET(0x14969FA0)
#define KANMEKEEPIA___INIT_OFFSET UNITYSDK_OFFSET(0x7B7440)

inline static constexpr unsigned int KANMEKEEPIA_TypeDefinitionIndex = 10742;

struct alignas(8) KANMEKEEPIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KANMEKEEPIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KANMEKEEPIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KANMEKEEPIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KANMEKEEPIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KANMEKEEPIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KANMEKEEPIA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KANMEKEEPIA OHKELIKLDJD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KANMEKEEPIA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KANMEKEEPIA_OHKELIKLDJD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DCKGIFOEANC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DCKGIFOEANC&, ::System::Int32&))((::PBYTE)hIl2Cpp + KANMEKEEPIA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KANMEKEEPIA OHKELIKLDJD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KANMEKEEPIA CCPFNEJPEPE)
	{
		return ((::KANMEKEEPIA(*)(::FlatBuffers::ByteBuffer*, ::KANMEKEEPIA))((::PBYTE)hIl2Cpp + KANMEKEEPIA_OHKELIKLDJD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DCKGIFOEANC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DCKGIFOEANC&))((::PBYTE)hIl2Cpp + KANMEKEEPIA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KANMEKEEPIA_ELHEGLOJKPK_OFFSET))(this);
	}
};
