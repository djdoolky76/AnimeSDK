#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BDHKDMBJCFG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ICPNMJILJJE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ICPNMJILJJE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ICPNMJILJJE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82D320)
#define ICPNMJILJJE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ICPNMJILJJE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82D300)
#define ICPNMJILJJE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82D310)
#define ICPNMJILJJE_LALFMAPEMAD_1_OFFSET UNITYSDK_OFFSET(0x178190D0)
#define ICPNMJILJJE_LALFMAPEMAD_OFFSET UNITYSDK_OFFSET(0x17818DD0)
#define ICPNMJILJJE___INIT_OFFSET UNITYSDK_OFFSET(0x82D2E0)

inline static constexpr unsigned int ICPNMJILJJE_TypeDefinitionIndex = 12809;

struct alignas(8) ICPNMJILJJE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPNMJILJJE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICPNMJILJJE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ICPNMJILJJE LALFMAPEMAD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ICPNMJILJJE CCPFNEJPEPE)
	{
		return ((::ICPNMJILJJE(*)(::FlatBuffers::ByteBuffer*, ::ICPNMJILJJE))((::PBYTE)hIl2Cpp + ICPNMJILJJE_LALFMAPEMAD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BDHKDMBJCFG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BDHKDMBJCFG&, ::System::Int32&))((::PBYTE)hIl2Cpp + ICPNMJILJJE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BDHKDMBJCFG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BDHKDMBJCFG&))((::PBYTE)hIl2Cpp + ICPNMJILJJE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPNMJILJJE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::ICPNMJILJJE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICPNMJILJJE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICPNMJILJJE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ICPNMJILJJE LALFMAPEMAD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICPNMJILJJE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICPNMJILJJE_LALFMAPEMAD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPNMJILJJE_ELHEGLOJKPK_OFFSET))(this);
	}
};
