#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FAOAAKLLLGL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DNLIAKPHDDJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DNLIAKPHDDJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DNLIAKPHDDJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86EFA0)
#define DNLIAKPHDDJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DNLIAKPHDDJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86EF90)
#define DNLIAKPHDDJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86EF80)
#define DNLIAKPHDDJ_OGEAIAIHFOL_1_OFFSET UNITYSDK_OFFSET(0x1934E600)
#define DNLIAKPHDDJ_OGEAIAIHFOL_OFFSET UNITYSDK_OFFSET(0x1934E590)
#define DNLIAKPHDDJ___INIT_OFFSET UNITYSDK_OFFSET(0x86EF60)

inline static constexpr unsigned int DNLIAKPHDDJ_TypeDefinitionIndex = 11980;

struct alignas(8) DNLIAKPHDDJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLIAKPHDDJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNLIAKPHDDJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLIAKPHDDJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DNLIAKPHDDJ OGEAIAIHFOL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DNLIAKPHDDJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNLIAKPHDDJ_OGEAIAIHFOL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLIAKPHDDJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FAOAAKLLLGL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FAOAAKLLLGL&, ::System::Int32&))((::PBYTE)hIl2Cpp + DNLIAKPHDDJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::DNLIAKPHDDJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DNLIAKPHDDJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNLIAKPHDDJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DNLIAKPHDDJ OGEAIAIHFOL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DNLIAKPHDDJ CCPFNEJPEPE)
	{
		return ((::DNLIAKPHDDJ(*)(::FlatBuffers::ByteBuffer*, ::DNLIAKPHDDJ))((::PBYTE)hIl2Cpp + DNLIAKPHDDJ_OGEAIAIHFOL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FAOAAKLLLGL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FAOAAKLLLGL&))((::PBYTE)hIl2Cpp + DNLIAKPHDDJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
