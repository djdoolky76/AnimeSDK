#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IGIPEKGNKKA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DDIPOGKDDNK_ABCBOFKJNGF_1_OFFSET UNITYSDK_OFFSET(0x190B9010)
#define DDIPOGKDDNK_ABCBOFKJNGF_OFFSET UNITYSDK_OFFSET(0x190B8DB0)
#define DDIPOGKDDNK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DDIPOGKDDNK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DDIPOGKDDNK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86B8C0)
#define DDIPOGKDDNK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DDIPOGKDDNK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86B910)
#define DDIPOGKDDNK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86B900)
#define DDIPOGKDDNK___INIT_OFFSET UNITYSDK_OFFSET(0x86B8A0)

inline static constexpr unsigned int DDIPOGKDDNK_TypeDefinitionIndex = 16407;

struct alignas(8) DDIPOGKDDNK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIPOGKDDNK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDIPOGKDDNK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIPOGKDDNK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DDIPOGKDDNK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDIPOGKDDNK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDIPOGKDDNK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIPOGKDDNK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DDIPOGKDDNK ABCBOFKJNGF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DDIPOGKDDNK CCPFNEJPEPE)
	{
		return ((::DDIPOGKDDNK(*)(::FlatBuffers::ByteBuffer*, ::DDIPOGKDDNK))((::PBYTE)hIl2Cpp + DDIPOGKDDNK_ABCBOFKJNGF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IGIPEKGNKKA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IGIPEKGNKKA&))((::PBYTE)hIl2Cpp + DDIPOGKDDNK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IGIPEKGNKKA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IGIPEKGNKKA&, ::System::Int32&))((::PBYTE)hIl2Cpp + DDIPOGKDDNK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DDIPOGKDDNK ABCBOFKJNGF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDIPOGKDDNK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDIPOGKDDNK_ABCBOFKJNGF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
