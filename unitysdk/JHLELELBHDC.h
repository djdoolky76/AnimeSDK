#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CLNNKGCCHJF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JHLELELBHDC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JHLELELBHDC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JHLELELBHDC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A23C0)
#define JHLELELBHDC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JHLELELBHDC_GJFNJGPIDOC_1_OFFSET UNITYSDK_OFFSET(0x141E7BB0)
#define JHLELELBHDC_GJFNJGPIDOC_OFFSET UNITYSDK_OFFSET(0x141E7B40)
#define JHLELELBHDC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A2400)
#define JHLELELBHDC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A2410)
#define JHLELELBHDC___INIT_OFFSET UNITYSDK_OFFSET(0x7A23A0)

inline static constexpr unsigned int JHLELELBHDC_TypeDefinitionIndex = 12514;

struct alignas(8) JHLELELBHDC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLELELBHDC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHLELELBHDC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JHLELELBHDC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHLELELBHDC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHLELELBHDC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CLNNKGCCHJF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CLNNKGCCHJF&))((::PBYTE)hIl2Cpp + JHLELELBHDC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLELELBHDC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CLNNKGCCHJF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CLNNKGCCHJF&, ::System::Int32&))((::PBYTE)hIl2Cpp + JHLELELBHDC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLELELBHDC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JHLELELBHDC GJFNJGPIDOC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHLELELBHDC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHLELELBHDC_GJFNJGPIDOC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::JHLELELBHDC GJFNJGPIDOC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JHLELELBHDC CCPFNEJPEPE)
	{
		return ((::JHLELELBHDC(*)(::FlatBuffers::ByteBuffer*, ::JHLELELBHDC))((::PBYTE)hIl2Cpp + JHLELELBHDC_GJFNJGPIDOC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
