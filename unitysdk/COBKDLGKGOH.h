#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NNMFANMNLAI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define COBKDLGKGOH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define COBKDLGKGOH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define COBKDLGKGOH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80F070)
#define COBKDLGKGOH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define COBKDLGKGOH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80F0C0)
#define COBKDLGKGOH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80F0B0)
#define COBKDLGKGOH_NGEACIJPIOB_1_OFFSET UNITYSDK_OFFSET(0x16B27440)
#define COBKDLGKGOH_NGEACIJPIOB_OFFSET UNITYSDK_OFFSET(0x16B27180)
#define COBKDLGKGOH___INIT_OFFSET UNITYSDK_OFFSET(0x80F050)

inline static constexpr unsigned int COBKDLGKGOH_TypeDefinitionIndex = 12508;

struct alignas(8) COBKDLGKGOH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + COBKDLGKGOH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COBKDLGKGOH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::COBKDLGKGOH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COBKDLGKGOH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COBKDLGKGOH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::COBKDLGKGOH NGEACIJPIOB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::COBKDLGKGOH CCPFNEJPEPE)
	{
		return ((::COBKDLGKGOH(*)(::FlatBuffers::ByteBuffer*, ::COBKDLGKGOH))((::PBYTE)hIl2Cpp + COBKDLGKGOH_NGEACIJPIOB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + COBKDLGKGOH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COBKDLGKGOH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NNMFANMNLAI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NNMFANMNLAI&))((::PBYTE)hIl2Cpp + COBKDLGKGOH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NNMFANMNLAI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NNMFANMNLAI&, ::System::Int32&))((::PBYTE)hIl2Cpp + COBKDLGKGOH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::COBKDLGKGOH NGEACIJPIOB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COBKDLGKGOH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COBKDLGKGOH_NGEACIJPIOB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
