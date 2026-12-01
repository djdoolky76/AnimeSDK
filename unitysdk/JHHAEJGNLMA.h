#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OMKKKOMHPIP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JHHAEJGNLMA_BDNMCEEENJH_1_OFFSET UNITYSDK_OFFSET(0x141E72B0)
#define JHHAEJGNLMA_BDNMCEEENJH_OFFSET UNITYSDK_OFFSET(0x141E7250)
#define JHHAEJGNLMA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JHHAEJGNLMA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JHHAEJGNLMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2330)
#define JHHAEJGNLMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JHHAEJGNLMA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A2370)
#define JHHAEJGNLMA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A2320)
#define JHHAEJGNLMA___INIT_OFFSET UNITYSDK_OFFSET(0x7A2300)

inline static constexpr unsigned int JHHAEJGNLMA_TypeDefinitionIndex = 9701;

struct alignas(8) JHHAEJGNLMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHAEJGNLMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHHAEJGNLMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OMKKKOMHPIP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OMKKKOMHPIP&))((::PBYTE)hIl2Cpp + JHHAEJGNLMA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHAEJGNLMA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::JHHAEJGNLMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHHAEJGNLMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHHAEJGNLMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JHHAEJGNLMA BDNMCEEENJH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JHHAEJGNLMA CCPFNEJPEPE)
	{
		return ((::JHHAEJGNLMA(*)(::FlatBuffers::ByteBuffer*, ::JHHAEJGNLMA))((::PBYTE)hIl2Cpp + JHHAEJGNLMA_BDNMCEEENJH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHAEJGNLMA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JHHAEJGNLMA BDNMCEEENJH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHHAEJGNLMA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHHAEJGNLMA_BDNMCEEENJH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OMKKKOMHPIP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OMKKKOMHPIP&, ::System::Int32&))((::PBYTE)hIl2Cpp + JHHAEJGNLMA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
