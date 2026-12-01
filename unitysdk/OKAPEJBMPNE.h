#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JAOKBKJEDHE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OKAPEJBMPNE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OKAPEJBMPNE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OKAPEJBMPNE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x899CE0)
#define OKAPEJBMPNE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKAPEJBMPNE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x899CC0)
#define OKAPEJBMPNE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x899CD0)
#define OKAPEJBMPNE_JBJMNDELCBN_1_OFFSET UNITYSDK_OFFSET(0x1D262DA0)
#define OKAPEJBMPNE_JBJMNDELCBN_OFFSET UNITYSDK_OFFSET(0x1D262CA0)
#define OKAPEJBMPNE___INIT_OFFSET UNITYSDK_OFFSET(0x899CA0)

inline static constexpr unsigned int OKAPEJBMPNE_TypeDefinitionIndex = 18064;

struct alignas(8) OKAPEJBMPNE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKAPEJBMPNE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKAPEJBMPNE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JAOKBKJEDHE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JAOKBKJEDHE&, ::System::Int32&))((::PBYTE)hIl2Cpp + OKAPEJBMPNE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JAOKBKJEDHE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JAOKBKJEDHE&))((::PBYTE)hIl2Cpp + OKAPEJBMPNE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OKAPEJBMPNE JBJMNDELCBN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OKAPEJBMPNE CCPFNEJPEPE)
	{
		return ((::OKAPEJBMPNE(*)(::FlatBuffers::ByteBuffer*, ::OKAPEJBMPNE))((::PBYTE)hIl2Cpp + OKAPEJBMPNE_JBJMNDELCBN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKAPEJBMPNE_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKAPEJBMPNE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OKAPEJBMPNE JBJMNDELCBN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKAPEJBMPNE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKAPEJBMPNE_JBJMNDELCBN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::OKAPEJBMPNE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKAPEJBMPNE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKAPEJBMPNE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
