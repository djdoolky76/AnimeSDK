#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IOMKIGBMJPD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GCHJNDAFCGM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GCHJNDAFCGM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GCHJNDAFCGM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82C370)
#define GCHJNDAFCGM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GCHJNDAFCGM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82C360)
#define GCHJNDAFCGM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82C350)
#define GCHJNDAFCGM_LMPPKBPFLFL_1_OFFSET UNITYSDK_OFFSET(0x177F9AF0)
#define GCHJNDAFCGM_LMPPKBPFLFL_OFFSET UNITYSDK_OFFSET(0x177F98F0)
#define GCHJNDAFCGM___INIT_OFFSET UNITYSDK_OFFSET(0x82C330)

inline static constexpr unsigned int GCHJNDAFCGM_TypeDefinitionIndex = 9252;

struct alignas(8) GCHJNDAFCGM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHJNDAFCGM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCHJNDAFCGM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHJNDAFCGM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IOMKIGBMJPD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOMKIGBMJPD&))((::PBYTE)hIl2Cpp + GCHJNDAFCGM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHJNDAFCGM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GCHJNDAFCGM LMPPKBPFLFL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GCHJNDAFCGM CCPFNEJPEPE)
	{
		return ((::GCHJNDAFCGM(*)(::FlatBuffers::ByteBuffer*, ::GCHJNDAFCGM))((::PBYTE)hIl2Cpp + GCHJNDAFCGM_LMPPKBPFLFL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IOMKIGBMJPD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOMKIGBMJPD&, ::System::Int32&))((::PBYTE)hIl2Cpp + GCHJNDAFCGM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GCHJNDAFCGM LMPPKBPFLFL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GCHJNDAFCGM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCHJNDAFCGM_LMPPKBPFLFL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GCHJNDAFCGM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GCHJNDAFCGM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCHJNDAFCGM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
