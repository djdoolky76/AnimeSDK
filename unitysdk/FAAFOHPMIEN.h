#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OAAGMLEBIKE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FAAFOHPMIEN_ADODCADFIBI_1_OFFSET UNITYSDK_OFFSET(0x174F7E60)
#define FAAFOHPMIEN_ADODCADFIBI_OFFSET UNITYSDK_OFFSET(0x174F7DA0)
#define FAAFOHPMIEN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FAAFOHPMIEN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FAAFOHPMIEN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x825BA0)
#define FAAFOHPMIEN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FAAFOHPMIEN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x825BE0)
#define FAAFOHPMIEN___INIT_OFFSET UNITYSDK_OFFSET(0x825B80)

inline static constexpr unsigned int FAAFOHPMIEN_TypeDefinitionIndex = 11315;

struct alignas(8) FAAFOHPMIEN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAFOHPMIEN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAAFOHPMIEN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FAAFOHPMIEN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FAAFOHPMIEN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAAFOHPMIEN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FAAFOHPMIEN ADODCADFIBI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FAAFOHPMIEN CCPFNEJPEPE)
	{
		return ((::FAAFOHPMIEN(*)(::FlatBuffers::ByteBuffer*, ::FAAFOHPMIEN))((::PBYTE)hIl2Cpp + FAAFOHPMIEN_ADODCADFIBI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAFOHPMIEN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FAAFOHPMIEN ADODCADFIBI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FAAFOHPMIEN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAAFOHPMIEN_ADODCADFIBI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OAAGMLEBIKE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OAAGMLEBIKE&))((::PBYTE)hIl2Cpp + FAAFOHPMIEN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAFOHPMIEN_IGEMJOIFLJN_OFFSET))(this);
	}
};
