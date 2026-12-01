#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ICELMMPFKEC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OKJNOPDFGED_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OKJNOPDFGED_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OKJNOPDFGED_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x844350)
#define OKJNOPDFGED_FODJPKFEEMF_1_OFFSET UNITYSDK_OFFSET(0x18095840)
#define OKJNOPDFGED_FODJPKFEEMF_OFFSET UNITYSDK_OFFSET(0x180957D0)
#define OKJNOPDFGED_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKJNOPDFGED_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8443A0)
#define OKJNOPDFGED_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x844390)
#define OKJNOPDFGED___INIT_OFFSET UNITYSDK_OFFSET(0x844330)

inline static constexpr unsigned int OKJNOPDFGED_TypeDefinitionIndex = 11752;

struct alignas(8) OKJNOPDFGED
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJNOPDFGED_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKJNOPDFGED___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJNOPDFGED_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OKJNOPDFGED FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKJNOPDFGED(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKJNOPDFGED_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OKJNOPDFGED FODJPKFEEMF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKJNOPDFGED(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKJNOPDFGED_FODJPKFEEMF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ICELMMPFKEC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ICELMMPFKEC&))((::PBYTE)hIl2Cpp + OKJNOPDFGED_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJNOPDFGED_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ICELMMPFKEC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ICELMMPFKEC&, ::System::Int32&))((::PBYTE)hIl2Cpp + OKJNOPDFGED_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::OKJNOPDFGED FODJPKFEEMF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OKJNOPDFGED CCPFNEJPEPE)
	{
		return ((::OKJNOPDFGED(*)(::FlatBuffers::ByteBuffer*, ::OKJNOPDFGED))((::PBYTE)hIl2Cpp + OKJNOPDFGED_FODJPKFEEMF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
