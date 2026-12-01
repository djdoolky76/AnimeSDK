#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LDFJKDFFMBL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MJENFLIBADC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MJENFLIBADC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MJENFLIBADC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x839D30)
#define MJENFLIBADC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MJENFLIBADC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x839D70)
#define MJENFLIBADC_JEJIKCMFDNM_1_OFFSET UNITYSDK_OFFSET(0x17C5C090)
#define MJENFLIBADC_JEJIKCMFDNM_OFFSET UNITYSDK_OFFSET(0x17C5BFF0)
#define MJENFLIBADC___INIT_OFFSET UNITYSDK_OFFSET(0x839D10)

inline static constexpr unsigned int MJENFLIBADC_TypeDefinitionIndex = 10070;

struct alignas(8) MJENFLIBADC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJENFLIBADC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJENFLIBADC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MJENFLIBADC JEJIKCMFDNM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MJENFLIBADC CCPFNEJPEPE)
	{
		return ((::MJENFLIBADC(*)(::FlatBuffers::ByteBuffer*, ::MJENFLIBADC))((::PBYTE)hIl2Cpp + MJENFLIBADC_JEJIKCMFDNM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::MJENFLIBADC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MJENFLIBADC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJENFLIBADC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MJENFLIBADC JEJIKCMFDNM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MJENFLIBADC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJENFLIBADC_JEJIKCMFDNM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LDFJKDFFMBL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LDFJKDFFMBL&))((::PBYTE)hIl2Cpp + MJENFLIBADC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJENFLIBADC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJENFLIBADC_IGEMJOIFLJN_OFFSET))(this);
	}
};
