#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MOLFCOAENFL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JDNIHFFEEIP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JDNIHFFEEIP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JDNIHFFEEIP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85D030)
#define JDNIHFFEEIP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JDNIHFFEEIP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85D070)
#define JDNIHFFEEIP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85D020)
#define JDNIHFFEEIP_NKELILCFAJI_1_OFFSET UNITYSDK_OFFSET(0x18D4CAC0)
#define JDNIHFFEEIP_NKELILCFAJI_OFFSET UNITYSDK_OFFSET(0x18D4CA50)
#define JDNIHFFEEIP___INIT_OFFSET UNITYSDK_OFFSET(0x85D000)

inline static constexpr unsigned int JDNIHFFEEIP_TypeDefinitionIndex = 13448;

struct alignas(8) JDNIHFFEEIP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNIHFFEEIP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDNIHFFEEIP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNIHFFEEIP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JDNIHFFEEIP NKELILCFAJI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JDNIHFFEEIP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDNIHFFEEIP_NKELILCFAJI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MOLFCOAENFL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MOLFCOAENFL&))((::PBYTE)hIl2Cpp + JDNIHFFEEIP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::JDNIHFFEEIP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JDNIHFFEEIP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDNIHFFEEIP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MOLFCOAENFL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MOLFCOAENFL&, ::System::Int32&))((::PBYTE)hIl2Cpp + JDNIHFFEEIP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JDNIHFFEEIP NKELILCFAJI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JDNIHFFEEIP CCPFNEJPEPE)
	{
		return ((::JDNIHFFEEIP(*)(::FlatBuffers::ByteBuffer*, ::JDNIHFFEEIP))((::PBYTE)hIl2Cpp + JDNIHFFEEIP_NKELILCFAJI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNIHFFEEIP_ELHEGLOJKPK_OFFSET))(this);
	}
};
