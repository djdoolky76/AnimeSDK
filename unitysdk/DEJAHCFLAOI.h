#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HFKFGPEMIKF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DEJAHCFLAOI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DEJAHCFLAOI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DEJAHCFLAOI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x831880)
#define DEJAHCFLAOI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DEJAHCFLAOI_HKGCCELAOGJ_1_OFFSET UNITYSDK_OFFSET(0x17981A40)
#define DEJAHCFLAOI_HKGCCELAOGJ_OFFSET UNITYSDK_OFFSET(0x179819D0)
#define DEJAHCFLAOI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x831860)
#define DEJAHCFLAOI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x831870)
#define DEJAHCFLAOI___INIT_OFFSET UNITYSDK_OFFSET(0x831840)

inline static constexpr unsigned int DEJAHCFLAOI_TypeDefinitionIndex = 17525;

struct alignas(8) DEJAHCFLAOI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJAHCFLAOI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEJAHCFLAOI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HFKFGPEMIKF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HFKFGPEMIKF&, ::System::Int32&))((::PBYTE)hIl2Cpp + DEJAHCFLAOI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DEJAHCFLAOI HKGCCELAOGJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DEJAHCFLAOI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEJAHCFLAOI_HKGCCELAOGJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::DEJAHCFLAOI HKGCCELAOGJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DEJAHCFLAOI CCPFNEJPEPE)
	{
		return ((::DEJAHCFLAOI(*)(::FlatBuffers::ByteBuffer*, ::DEJAHCFLAOI))((::PBYTE)hIl2Cpp + DEJAHCFLAOI_HKGCCELAOGJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HFKFGPEMIKF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HFKFGPEMIKF&))((::PBYTE)hIl2Cpp + DEJAHCFLAOI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJAHCFLAOI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DEJAHCFLAOI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DEJAHCFLAOI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEJAHCFLAOI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJAHCFLAOI_ELHEGLOJKPK_OFFSET))(this);
	}
};
