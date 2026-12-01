#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NIGCLMBIBKF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CDBEAJLPLBK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CDBEAJLPLBK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CDBEAJLPLBK_FCEDAANMIFC_1_OFFSET UNITYSDK_OFFSET(0x19336680)
#define CDBEAJLPLBK_FCEDAANMIFC_OFFSET UNITYSDK_OFFSET(0x19336610)
#define CDBEAJLPLBK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86E3C0)
#define CDBEAJLPLBK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CDBEAJLPLBK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86E410)
#define CDBEAJLPLBK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86E400)
#define CDBEAJLPLBK___INIT_OFFSET UNITYSDK_OFFSET(0x86E3A0)

inline static constexpr unsigned int CDBEAJLPLBK_TypeDefinitionIndex = 13449;

struct alignas(8) CDBEAJLPLBK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBEAJLPLBK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDBEAJLPLBK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CDBEAJLPLBK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDBEAJLPLBK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDBEAJLPLBK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBEAJLPLBK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NIGCLMBIBKF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NIGCLMBIBKF&, ::System::Int32&))((::PBYTE)hIl2Cpp + CDBEAJLPLBK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::CDBEAJLPLBK FCEDAANMIFC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDBEAJLPLBK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDBEAJLPLBK_FCEDAANMIFC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NIGCLMBIBKF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NIGCLMBIBKF&))((::PBYTE)hIl2Cpp + CDBEAJLPLBK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CDBEAJLPLBK FCEDAANMIFC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CDBEAJLPLBK CCPFNEJPEPE)
	{
		return ((::CDBEAJLPLBK(*)(::FlatBuffers::ByteBuffer*, ::CDBEAJLPLBK))((::PBYTE)hIl2Cpp + CDBEAJLPLBK_FCEDAANMIFC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBEAJLPLBK_ELHEGLOJKPK_OFFSET))(this);
	}
};
