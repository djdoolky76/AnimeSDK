#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KNBEPGFJDME.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IBMAICAIABA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IBMAICAIABA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IBMAICAIABA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82D260)
#define IBMAICAIABA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBMAICAIABA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82D2A0)
#define IBMAICAIABA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82D2B0)
#define IBMAICAIABA_KNNBFJPLAMP_1_OFFSET UNITYSDK_OFFSET(0x17817E60)
#define IBMAICAIABA_KNNBFJPLAMP_OFFSET UNITYSDK_OFFSET(0x17817DF0)
#define IBMAICAIABA___INIT_OFFSET UNITYSDK_OFFSET(0x82D240)

inline static constexpr unsigned int IBMAICAIABA_TypeDefinitionIndex = 15071;

struct alignas(8) IBMAICAIABA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMAICAIABA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBMAICAIABA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IBMAICAIABA KNNBFJPLAMP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBMAICAIABA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBMAICAIABA_KNNBFJPLAMP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::IBMAICAIABA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBMAICAIABA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBMAICAIABA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KNBEPGFJDME& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KNBEPGFJDME&, ::System::Int32&))((::PBYTE)hIl2Cpp + IBMAICAIABA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMAICAIABA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KNBEPGFJDME& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KNBEPGFJDME&))((::PBYTE)hIl2Cpp + IBMAICAIABA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IBMAICAIABA KNNBFJPLAMP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IBMAICAIABA CCPFNEJPEPE)
	{
		return ((::IBMAICAIABA(*)(::FlatBuffers::ByteBuffer*, ::IBMAICAIABA))((::PBYTE)hIl2Cpp + IBMAICAIABA_KNNBFJPLAMP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMAICAIABA_IGEMJOIFLJN_OFFSET))(this);
	}
};
