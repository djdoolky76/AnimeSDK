#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FCCIMDLOPCM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FOGPADEIIIL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FOGPADEIIIL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FOGPADEIIIL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x820E50)
#define FOGPADEIIIL_FNIPIIAPBHJ_1_OFFSET UNITYSDK_OFFSET(0x1741D6D0)
#define FOGPADEIIIL_FNIPIIAPBHJ_OFFSET UNITYSDK_OFFSET(0x1741D660)
#define FOGPADEIIIL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FOGPADEIIIL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x820E40)
#define FOGPADEIIIL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x820E90)
#define FOGPADEIIIL___INIT_OFFSET UNITYSDK_OFFSET(0x820E20)

inline static constexpr unsigned int FOGPADEIIIL_TypeDefinitionIndex = 9318;

struct alignas(8) FOGPADEIIIL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGPADEIIIL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOGPADEIIIL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGPADEIIIL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FOGPADEIIIL FNIPIIAPBHJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOGPADEIIIL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOGPADEIIIL_FNIPIIAPBHJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FCCIMDLOPCM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FCCIMDLOPCM&, ::System::Int32&))((::PBYTE)hIl2Cpp + FOGPADEIIIL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::FOGPADEIIIL FNIPIIAPBHJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FOGPADEIIIL CCPFNEJPEPE)
	{
		return ((::FOGPADEIIIL(*)(::FlatBuffers::ByteBuffer*, ::FOGPADEIIIL))((::PBYTE)hIl2Cpp + FOGPADEIIIL_FNIPIIAPBHJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FCCIMDLOPCM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FCCIMDLOPCM&))((::PBYTE)hIl2Cpp + FOGPADEIIIL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FOGPADEIIIL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOGPADEIIIL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOGPADEIIIL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGPADEIIIL_IGEMJOIFLJN_OFFSET))(this);
	}
};
