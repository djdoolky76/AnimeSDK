#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MKLAOKBNFED.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FMCHLPOHEKK_DCMPCDDBBLD_1_OFFSET UNITYSDK_OFFSET(0x19046770)
#define FMCHLPOHEKK_DCMPCDDBBLD_OFFSET UNITYSDK_OFFSET(0x19046700)
#define FMCHLPOHEKK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FMCHLPOHEKK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FMCHLPOHEKK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8643D0)
#define FMCHLPOHEKK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FMCHLPOHEKK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x864410)
#define FMCHLPOHEKK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8643C0)
#define FMCHLPOHEKK___INIT_OFFSET UNITYSDK_OFFSET(0x8643A0)

inline static constexpr unsigned int FMCHLPOHEKK_TypeDefinitionIndex = 10335;

struct alignas(8) FMCHLPOHEKK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCHLPOHEKK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMCHLPOHEKK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FMCHLPOHEKK DCMPCDDBBLD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMCHLPOHEKK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMCHLPOHEKK_DCMPCDDBBLD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MKLAOKBNFED& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MKLAOKBNFED&))((::PBYTE)hIl2Cpp + FMCHLPOHEKK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCHLPOHEKK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::FMCHLPOHEKK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMCHLPOHEKK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMCHLPOHEKK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MKLAOKBNFED& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MKLAOKBNFED&, ::System::Int32&))((::PBYTE)hIl2Cpp + FMCHLPOHEKK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::FMCHLPOHEKK DCMPCDDBBLD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FMCHLPOHEKK CCPFNEJPEPE)
	{
		return ((::FMCHLPOHEKK(*)(::FlatBuffers::ByteBuffer*, ::FMCHLPOHEKK))((::PBYTE)hIl2Cpp + FMCHLPOHEKK_DCMPCDDBBLD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCHLPOHEKK_ELHEGLOJKPK_OFFSET))(this);
	}
};
