#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FMMJNBGHMAH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LJGNOHNLGAI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LJGNOHNLGAI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LJGNOHNLGAI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x898B50)
#define LJGNOHNLGAI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LJGNOHNLGAI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x898B90)
#define LJGNOHNLGAI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x898B40)
#define LJGNOHNLGAI_MCCEFKPCKFB_1_OFFSET UNITYSDK_OFFSET(0x1D233F90)
#define LJGNOHNLGAI_MCCEFKPCKFB_OFFSET UNITYSDK_OFFSET(0x1D233F20)
#define LJGNOHNLGAI___INIT_OFFSET UNITYSDK_OFFSET(0x898B20)

inline static constexpr unsigned int LJGNOHNLGAI_TypeDefinitionIndex = 17190;

struct alignas(8) LJGNOHNLGAI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGNOHNLGAI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJGNOHNLGAI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGNOHNLGAI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::LJGNOHNLGAI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LJGNOHNLGAI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJGNOHNLGAI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LJGNOHNLGAI MCCEFKPCKFB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LJGNOHNLGAI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LJGNOHNLGAI_MCCEFKPCKFB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FMMJNBGHMAH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FMMJNBGHMAH&, ::System::Int32&))((::PBYTE)hIl2Cpp + LJGNOHNLGAI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::LJGNOHNLGAI MCCEFKPCKFB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LJGNOHNLGAI CCPFNEJPEPE)
	{
		return ((::LJGNOHNLGAI(*)(::FlatBuffers::ByteBuffer*, ::LJGNOHNLGAI))((::PBYTE)hIl2Cpp + LJGNOHNLGAI_MCCEFKPCKFB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGNOHNLGAI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FMMJNBGHMAH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FMMJNBGHMAH&))((::PBYTE)hIl2Cpp + LJGNOHNLGAI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
