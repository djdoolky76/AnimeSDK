#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JJGMDCEDFLE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOMEPBLAKOI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MOMEPBLAKOI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MOMEPBLAKOI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x857BC0)
#define MOMEPBLAKOI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MOMEPBLAKOI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x857C00)
#define MOMEPBLAKOI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x857C10)
#define MOMEPBLAKOI_ONNEJEFGAJK_1_OFFSET UNITYSDK_OFFSET(0x18C44C90)
#define MOMEPBLAKOI_ONNEJEFGAJK_OFFSET UNITYSDK_OFFSET(0x18C44C20)
#define MOMEPBLAKOI___INIT_OFFSET UNITYSDK_OFFSET(0x857BA0)

inline static constexpr unsigned int MOMEPBLAKOI_TypeDefinitionIndex = 16268;

struct alignas(8) MOMEPBLAKOI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOMEPBLAKOI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOMEPBLAKOI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOMEPBLAKOI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MOMEPBLAKOI ONNEJEFGAJK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOMEPBLAKOI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOMEPBLAKOI_ONNEJEFGAJK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::MOMEPBLAKOI ONNEJEFGAJK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MOMEPBLAKOI CCPFNEJPEPE)
	{
		return ((::MOMEPBLAKOI(*)(::FlatBuffers::ByteBuffer*, ::MOMEPBLAKOI))((::PBYTE)hIl2Cpp + MOMEPBLAKOI_ONNEJEFGAJK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JJGMDCEDFLE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JJGMDCEDFLE&))((::PBYTE)hIl2Cpp + MOMEPBLAKOI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MOMEPBLAKOI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOMEPBLAKOI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOMEPBLAKOI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JJGMDCEDFLE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JJGMDCEDFLE&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOMEPBLAKOI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOMEPBLAKOI_IGEMJOIFLJN_OFFSET))(this);
	}
};
