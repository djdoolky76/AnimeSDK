#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KDAJLGOMDFD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FBMFPCOCOLK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FBMFPCOCOLK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FBMFPCOCOLK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x809100)
#define FBMFPCOCOLK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FBMFPCOCOLK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x809150)
#define FBMFPCOCOLK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x809140)
#define FBMFPCOCOLK_MGPEKHDNDBJ_1_OFFSET UNITYSDK_OFFSET(0x16928DE0)
#define FBMFPCOCOLK_MGPEKHDNDBJ_OFFSET UNITYSDK_OFFSET(0x16928D70)
#define FBMFPCOCOLK___INIT_OFFSET UNITYSDK_OFFSET(0x8090E0)

inline static constexpr unsigned int FBMFPCOCOLK_TypeDefinitionIndex = 10388;

struct alignas(8) FBMFPCOCOLK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMFPCOCOLK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBMFPCOCOLK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FBMFPCOCOLK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBMFPCOCOLK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBMFPCOCOLK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMFPCOCOLK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FBMFPCOCOLK MGPEKHDNDBJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBMFPCOCOLK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBMFPCOCOLK_MGPEKHDNDBJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KDAJLGOMDFD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KDAJLGOMDFD&))((::PBYTE)hIl2Cpp + FBMFPCOCOLK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMFPCOCOLK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FBMFPCOCOLK MGPEKHDNDBJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FBMFPCOCOLK CCPFNEJPEPE)
	{
		return ((::FBMFPCOCOLK(*)(::FlatBuffers::ByteBuffer*, ::FBMFPCOCOLK))((::PBYTE)hIl2Cpp + FBMFPCOCOLK_MGPEKHDNDBJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KDAJLGOMDFD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KDAJLGOMDFD&, ::System::Int32&))((::PBYTE)hIl2Cpp + FBMFPCOCOLK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
