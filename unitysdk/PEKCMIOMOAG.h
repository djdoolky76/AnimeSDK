#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HCJGBNFBFEE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PEKCMIOMOAG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PEKCMIOMOAG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PEKCMIOMOAG_FFOJKJOGOHO_1_OFFSET UNITYSDK_OFFSET(0x180A29B0)
#define PEKCMIOMOAG_FFOJKJOGOHO_OFFSET UNITYSDK_OFFSET(0x180A2940)
#define PEKCMIOMOAG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x844B10)
#define PEKCMIOMOAG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PEKCMIOMOAG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x844B00)
#define PEKCMIOMOAG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x844B50)
#define PEKCMIOMOAG___INIT_OFFSET UNITYSDK_OFFSET(0x844AE0)

inline static constexpr unsigned int PEKCMIOMOAG_TypeDefinitionIndex = 15982;

struct alignas(8) PEKCMIOMOAG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKCMIOMOAG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEKCMIOMOAG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HCJGBNFBFEE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HCJGBNFBFEE&, ::System::Int32&))((::PBYTE)hIl2Cpp + PEKCMIOMOAG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::PEKCMIOMOAG FFOJKJOGOHO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEKCMIOMOAG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEKCMIOMOAG_FFOJKJOGOHO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::PEKCMIOMOAG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEKCMIOMOAG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEKCMIOMOAG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HCJGBNFBFEE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HCJGBNFBFEE&))((::PBYTE)hIl2Cpp + PEKCMIOMOAG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PEKCMIOMOAG FFOJKJOGOHO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PEKCMIOMOAG CCPFNEJPEPE)
	{
		return ((::PEKCMIOMOAG(*)(::FlatBuffers::ByteBuffer*, ::PEKCMIOMOAG))((::PBYTE)hIl2Cpp + PEKCMIOMOAG_FFOJKJOGOHO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKCMIOMOAG_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKCMIOMOAG_IGEMJOIFLJN_OFFSET))(this);
	}
};
