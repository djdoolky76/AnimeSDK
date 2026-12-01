#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DDFLOPIBPII.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FFEIBEKMJMB_AJJFFGELEBN_1_OFFSET UNITYSDK_OFFSET(0x1692AE40)
#define FFEIBEKMJMB_AJJFFGELEBN_OFFSET UNITYSDK_OFFSET(0x1692ADD0)
#define FFEIBEKMJMB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FFEIBEKMJMB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FFEIBEKMJMB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x809270)
#define FFEIBEKMJMB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFEIBEKMJMB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8092C0)
#define FFEIBEKMJMB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8092B0)
#define FFEIBEKMJMB___INIT_OFFSET UNITYSDK_OFFSET(0x809250)

inline static constexpr unsigned int FFEIBEKMJMB_TypeDefinitionIndex = 14282;

struct alignas(8) FFEIBEKMJMB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEIBEKMJMB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFEIBEKMJMB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEIBEKMJMB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FFEIBEKMJMB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFEIBEKMJMB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFEIBEKMJMB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FFEIBEKMJMB AJJFFGELEBN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFEIBEKMJMB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFEIBEKMJMB_AJJFFGELEBN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DDFLOPIBPII& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DDFLOPIBPII&))((::PBYTE)hIl2Cpp + FFEIBEKMJMB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEIBEKMJMB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FFEIBEKMJMB AJJFFGELEBN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FFEIBEKMJMB CCPFNEJPEPE)
	{
		return ((::FFEIBEKMJMB(*)(::FlatBuffers::ByteBuffer*, ::FFEIBEKMJMB))((::PBYTE)hIl2Cpp + FFEIBEKMJMB_AJJFFGELEBN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DDFLOPIBPII& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DDFLOPIBPII&, ::System::Int32&))((::PBYTE)hIl2Cpp + FFEIBEKMJMB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
