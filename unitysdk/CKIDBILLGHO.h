#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FOLOHLOODKC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CKIDBILLGHO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CKIDBILLGHO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CKIDBILLGHO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86B5E0)
#define CKIDBILLGHO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CKIDBILLGHO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86B620)
#define CKIDBILLGHO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86B630)
#define CKIDBILLGHO_KKBOCJMFFKL_1_OFFSET UNITYSDK_OFFSET(0x190B5160)
#define CKIDBILLGHO_KKBOCJMFFKL_OFFSET UNITYSDK_OFFSET(0x190B5100)
#define CKIDBILLGHO___INIT_OFFSET UNITYSDK_OFFSET(0x86B5C0)

inline static constexpr unsigned int CKIDBILLGHO_TypeDefinitionIndex = 9785;

struct alignas(8) CKIDBILLGHO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKIDBILLGHO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKIDBILLGHO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CKIDBILLGHO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKIDBILLGHO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKIDBILLGHO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FOLOHLOODKC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FOLOHLOODKC&, ::System::Int32&))((::PBYTE)hIl2Cpp + CKIDBILLGHO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::CKIDBILLGHO KKBOCJMFFKL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CKIDBILLGHO CCPFNEJPEPE)
	{
		return ((::CKIDBILLGHO(*)(::FlatBuffers::ByteBuffer*, ::CKIDBILLGHO))((::PBYTE)hIl2Cpp + CKIDBILLGHO_KKBOCJMFFKL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FOLOHLOODKC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FOLOHLOODKC&))((::PBYTE)hIl2Cpp + CKIDBILLGHO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CKIDBILLGHO KKBOCJMFFKL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKIDBILLGHO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKIDBILLGHO_KKBOCJMFFKL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKIDBILLGHO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKIDBILLGHO_IGEMJOIFLJN_OFFSET))(this);
	}
};
