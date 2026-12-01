#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CPOFPKIHAFJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JJPODKMEKIF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JJPODKMEKIF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JJPODKMEKIF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8124C0)
#define JJPODKMEKIF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JJPODKMEKIF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x812500)
#define JJPODKMEKIF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8124B0)
#define JJPODKMEKIF_MDBJGJINGCF_1_OFFSET UNITYSDK_OFFSET(0x16C460C0)
#define JJPODKMEKIF_MDBJGJINGCF_OFFSET UNITYSDK_OFFSET(0x16C46050)
#define JJPODKMEKIF___INIT_OFFSET UNITYSDK_OFFSET(0x812490)

inline static constexpr unsigned int JJPODKMEKIF_TypeDefinitionIndex = 14722;

struct alignas(8) JJPODKMEKIF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJPODKMEKIF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJPODKMEKIF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJPODKMEKIF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJPODKMEKIF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JJPODKMEKIF MDBJGJINGCF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JJPODKMEKIF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJPODKMEKIF_MDBJGJINGCF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CPOFPKIHAFJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CPOFPKIHAFJ&))((::PBYTE)hIl2Cpp + JJPODKMEKIF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::JJPODKMEKIF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JJPODKMEKIF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJPODKMEKIF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JJPODKMEKIF MDBJGJINGCF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JJPODKMEKIF CCPFNEJPEPE)
	{
		return ((::JJPODKMEKIF(*)(::FlatBuffers::ByteBuffer*, ::JJPODKMEKIF))((::PBYTE)hIl2Cpp + JJPODKMEKIF_MDBJGJINGCF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CPOFPKIHAFJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CPOFPKIHAFJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + JJPODKMEKIF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
