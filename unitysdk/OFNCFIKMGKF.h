#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AGEJIHAKCDG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OFNCFIKMGKF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OFNCFIKMGKF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OFNCFIKMGKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A2910)
#define OFNCFIKMGKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OFNCFIKMGKF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A2900)
#define OFNCFIKMGKF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A28F0)
#define OFNCFIKMGKF_OIKPJBCIANA_1_OFFSET UNITYSDK_OFFSET(0x1D910570)
#define OFNCFIKMGKF_OIKPJBCIANA_OFFSET UNITYSDK_OFFSET(0x1D9104D0)
#define OFNCFIKMGKF___INIT_OFFSET UNITYSDK_OFFSET(0x8A28D0)

inline static constexpr unsigned int OFNCFIKMGKF_TypeDefinitionIndex = 9754;

struct alignas(8) OFNCFIKMGKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNCFIKMGKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFNCFIKMGKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AGEJIHAKCDG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AGEJIHAKCDG&))((::PBYTE)hIl2Cpp + OFNCFIKMGKF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNCFIKMGKF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OFNCFIKMGKF OIKPJBCIANA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OFNCFIKMGKF CCPFNEJPEPE)
	{
		return ((::OFNCFIKMGKF(*)(::FlatBuffers::ByteBuffer*, ::OFNCFIKMGKF))((::PBYTE)hIl2Cpp + OFNCFIKMGKF_OIKPJBCIANA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNCFIKMGKF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OFNCFIKMGKF OIKPJBCIANA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFNCFIKMGKF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFNCFIKMGKF_OIKPJBCIANA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AGEJIHAKCDG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AGEJIHAKCDG&, ::System::Int32&))((::PBYTE)hIl2Cpp + OFNCFIKMGKF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::OFNCFIKMGKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFNCFIKMGKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFNCFIKMGKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
