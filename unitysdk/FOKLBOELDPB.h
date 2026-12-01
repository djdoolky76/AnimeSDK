#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HOLBAFLNAEG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FOKLBOELDPB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FOKLBOELDPB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FOKLBOELDPB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D3B00)
#define FOKLBOELDPB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FOKLBOELDPB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D3B50)
#define FOKLBOELDPB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D3B40)
#define FOKLBOELDPB_PIGCGPEMPOH_1_OFFSET UNITYSDK_OFFSET(0x152B2A70)
#define FOKLBOELDPB_PIGCGPEMPOH_OFFSET UNITYSDK_OFFSET(0x152B27B0)
#define FOKLBOELDPB___INIT_OFFSET UNITYSDK_OFFSET(0x7D3AE0)

inline static constexpr unsigned int FOKLBOELDPB_TypeDefinitionIndex = 15488;

struct alignas(8) FOKLBOELDPB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKLBOELDPB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOKLBOELDPB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FOKLBOELDPB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOKLBOELDPB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOKLBOELDPB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FOKLBOELDPB PIGCGPEMPOH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FOKLBOELDPB CCPFNEJPEPE)
	{
		return ((::FOKLBOELDPB(*)(::FlatBuffers::ByteBuffer*, ::FOKLBOELDPB))((::PBYTE)hIl2Cpp + FOKLBOELDPB_PIGCGPEMPOH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKLBOELDPB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HOLBAFLNAEG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOLBAFLNAEG&))((::PBYTE)hIl2Cpp + FOKLBOELDPB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HOLBAFLNAEG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOLBAFLNAEG&, ::System::Int32&))((::PBYTE)hIl2Cpp + FOKLBOELDPB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKLBOELDPB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FOKLBOELDPB PIGCGPEMPOH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOKLBOELDPB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOKLBOELDPB_PIGCGPEMPOH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
