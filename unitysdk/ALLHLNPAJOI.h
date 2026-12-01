#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GILLLDCNDKD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ALLHLNPAJOI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ALLHLNPAJOI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ALLHLNPAJOI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x805F50)
#define ALLHLNPAJOI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ALLHLNPAJOI_GLJFMLBOFFF_1_OFFSET UNITYSDK_OFFSET(0x1688CF40)
#define ALLHLNPAJOI_GLJFMLBOFFF_OFFSET UNITYSDK_OFFSET(0x1688CE00)
#define ALLHLNPAJOI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x805F40)
#define ALLHLNPAJOI___INIT_OFFSET UNITYSDK_OFFSET(0x805F20)

inline static constexpr unsigned int ALLHLNPAJOI_TypeDefinitionIndex = 12814;

struct alignas(8) ALLHLNPAJOI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLHLNPAJOI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALLHLNPAJOI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLHLNPAJOI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ALLHLNPAJOI GLJFMLBOFFF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ALLHLNPAJOI CCPFNEJPEPE)
	{
		return ((::ALLHLNPAJOI(*)(::FlatBuffers::ByteBuffer*, ::ALLHLNPAJOI))((::PBYTE)hIl2Cpp + ALLHLNPAJOI_GLJFMLBOFFF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLHLNPAJOI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::ALLHLNPAJOI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALLHLNPAJOI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALLHLNPAJOI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GILLLDCNDKD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GILLLDCNDKD&))((::PBYTE)hIl2Cpp + ALLHLNPAJOI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ALLHLNPAJOI GLJFMLBOFFF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALLHLNPAJOI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALLHLNPAJOI_GLJFMLBOFFF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
