#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FCKKCFEFFFB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FIKFIOLPOHI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FIKFIOLPOHI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FIKFIOLPOHI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x817000)
#define FIKFIOLPOHI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FIKFIOLPOHI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x816FF0)
#define FIKFIOLPOHI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x816FE0)
#define FIKFIOLPOHI_PAFJCMMJJGN_1_OFFSET UNITYSDK_OFFSET(0x16DE7510)
#define FIKFIOLPOHI_PAFJCMMJJGN_OFFSET UNITYSDK_OFFSET(0x16DE74A0)
#define FIKFIOLPOHI___INIT_OFFSET UNITYSDK_OFFSET(0x816FC0)

inline static constexpr unsigned int FIKFIOLPOHI_TypeDefinitionIndex = 13248;

struct alignas(8) FIKFIOLPOHI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKFIOLPOHI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIKFIOLPOHI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKFIOLPOHI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FCKKCFEFFFB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FCKKCFEFFFB&, ::System::Int32&))((::PBYTE)hIl2Cpp + FIKFIOLPOHI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FCKKCFEFFFB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FCKKCFEFFFB&))((::PBYTE)hIl2Cpp + FIKFIOLPOHI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKFIOLPOHI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FIKFIOLPOHI PAFJCMMJJGN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIKFIOLPOHI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIKFIOLPOHI_PAFJCMMJJGN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::FIKFIOLPOHI PAFJCMMJJGN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FIKFIOLPOHI CCPFNEJPEPE)
	{
		return ((::FIKFIOLPOHI(*)(::FlatBuffers::ByteBuffer*, ::FIKFIOLPOHI))((::PBYTE)hIl2Cpp + FIKFIOLPOHI_PAFJCMMJJGN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::FIKFIOLPOHI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIKFIOLPOHI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIKFIOLPOHI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
