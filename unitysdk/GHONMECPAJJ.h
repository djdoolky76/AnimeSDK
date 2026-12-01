#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MNGKFIKNMMD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GHONMECPAJJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GHONMECPAJJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GHONMECPAJJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AC3F0)
#define GHONMECPAJJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GHONMECPAJJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AC3D0)
#define GHONMECPAJJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AC3E0)
#define GHONMECPAJJ_MELIEIJFMPM_1_OFFSET UNITYSDK_OFFSET(0x145C6EF0)
#define GHONMECPAJJ_MELIEIJFMPM_OFFSET UNITYSDK_OFFSET(0x145C6E80)
#define GHONMECPAJJ___INIT_OFFSET UNITYSDK_OFFSET(0x7AC3B0)

inline static constexpr unsigned int GHONMECPAJJ_TypeDefinitionIndex = 14522;

struct alignas(8) GHONMECPAJJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHONMECPAJJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHONMECPAJJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MNGKFIKNMMD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MNGKFIKNMMD&, ::System::Int32&))((::PBYTE)hIl2Cpp + GHONMECPAJJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GHONMECPAJJ MELIEIJFMPM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GHONMECPAJJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHONMECPAJJ_MELIEIJFMPM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHONMECPAJJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::GHONMECPAJJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GHONMECPAJJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHONMECPAJJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHONMECPAJJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MNGKFIKNMMD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MNGKFIKNMMD&))((::PBYTE)hIl2Cpp + GHONMECPAJJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GHONMECPAJJ MELIEIJFMPM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GHONMECPAJJ CCPFNEJPEPE)
	{
		return ((::GHONMECPAJJ(*)(::FlatBuffers::ByteBuffer*, ::GHONMECPAJJ))((::PBYTE)hIl2Cpp + GHONMECPAJJ_MELIEIJFMPM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
