#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FCDMIJEPFGN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OLNOOMGOJKJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OLNOOMGOJKJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OLNOOMGOJKJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94ECB0)
#define OLNOOMGOJKJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OLNOOMGOJKJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x94EC90)
#define OLNOOMGOJKJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94ECA0)
#define OLNOOMGOJKJ_KNFIDHAAPKC_1_OFFSET UNITYSDK_OFFSET(0x1F15AF60)
#define OLNOOMGOJKJ_KNFIDHAAPKC_OFFSET UNITYSDK_OFFSET(0x1F15AF00)
#define OLNOOMGOJKJ___INIT_OFFSET UNITYSDK_OFFSET(0x94EC70)

inline static constexpr unsigned int OLNOOMGOJKJ_TypeDefinitionIndex = 13730;

struct alignas(8) OLNOOMGOJKJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNOOMGOJKJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLNOOMGOJKJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNOOMGOJKJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FCDMIJEPFGN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FCDMIJEPFGN&, ::System::Int32&))((::PBYTE)hIl2Cpp + OLNOOMGOJKJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNOOMGOJKJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OLNOOMGOJKJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLNOOMGOJKJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLNOOMGOJKJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OLNOOMGOJKJ KNFIDHAAPKC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OLNOOMGOJKJ CCPFNEJPEPE)
	{
		return ((::OLNOOMGOJKJ(*)(::FlatBuffers::ByteBuffer*, ::OLNOOMGOJKJ))((::PBYTE)hIl2Cpp + OLNOOMGOJKJ_KNFIDHAAPKC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::OLNOOMGOJKJ KNFIDHAAPKC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLNOOMGOJKJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLNOOMGOJKJ_KNFIDHAAPKC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FCDMIJEPFGN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FCDMIJEPFGN&))((::PBYTE)hIl2Cpp + OLNOOMGOJKJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
