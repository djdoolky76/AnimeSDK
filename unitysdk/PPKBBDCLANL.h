#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KMNEPBEGMNI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPKBBDCLANL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PPKBBDCLANL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PPKBBDCLANL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A01D0)
#define PPKBBDCLANL_FNAMAMOJPGO_1_OFFSET UNITYSDK_OFFSET(0x1D81F560)
#define PPKBBDCLANL_FNAMAMOJPGO_OFFSET UNITYSDK_OFFSET(0x1D81F500)
#define PPKBBDCLANL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPKBBDCLANL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A0220)
#define PPKBBDCLANL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A0210)
#define PPKBBDCLANL___INIT_OFFSET UNITYSDK_OFFSET(0x8A01B0)

inline static constexpr unsigned int PPKBBDCLANL_TypeDefinitionIndex = 9445;

struct alignas(8) PPKBBDCLANL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKBBDCLANL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPKBBDCLANL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PPKBBDCLANL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPKBBDCLANL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPKBBDCLANL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKBBDCLANL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KMNEPBEGMNI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KMNEPBEGMNI&))((::PBYTE)hIl2Cpp + PPKBBDCLANL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KMNEPBEGMNI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KMNEPBEGMNI&, ::System::Int32&))((::PBYTE)hIl2Cpp + PPKBBDCLANL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKBBDCLANL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PPKBBDCLANL FNAMAMOJPGO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PPKBBDCLANL CCPFNEJPEPE)
	{
		return ((::PPKBBDCLANL(*)(::FlatBuffers::ByteBuffer*, ::PPKBBDCLANL))((::PBYTE)hIl2Cpp + PPKBBDCLANL_FNAMAMOJPGO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PPKBBDCLANL FNAMAMOJPGO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPKBBDCLANL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPKBBDCLANL_FNAMAMOJPGO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
