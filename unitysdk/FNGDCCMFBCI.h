#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GLCGGPBGKJK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FNGDCCMFBCI_AMEOODJCHMJ_1_OFFSET UNITYSDK_OFFSET(0x177F2530)
#define FNGDCCMFBCI_AMEOODJCHMJ_OFFSET UNITYSDK_OFFSET(0x177F24C0)
#define FNGDCCMFBCI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FNGDCCMFBCI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FNGDCCMFBCI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82BE60)
#define FNGDCCMFBCI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FNGDCCMFBCI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82BE50)
#define FNGDCCMFBCI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82BEA0)
#define FNGDCCMFBCI___INIT_OFFSET UNITYSDK_OFFSET(0x82BE30)

inline static constexpr unsigned int FNGDCCMFBCI_TypeDefinitionIndex = 15477;

struct alignas(8) FNGDCCMFBCI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGDCCMFBCI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNGDCCMFBCI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GLCGGPBGKJK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GLCGGPBGKJK&))((::PBYTE)hIl2Cpp + FNGDCCMFBCI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FNGDCCMFBCI AMEOODJCHMJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNGDCCMFBCI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNGDCCMFBCI_AMEOODJCHMJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GLCGGPBGKJK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GLCGGPBGKJK&, ::System::Int32&))((::PBYTE)hIl2Cpp + FNGDCCMFBCI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGDCCMFBCI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FNGDCCMFBCI AMEOODJCHMJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FNGDCCMFBCI CCPFNEJPEPE)
	{
		return ((::FNGDCCMFBCI(*)(::FlatBuffers::ByteBuffer*, ::FNGDCCMFBCI))((::PBYTE)hIl2Cpp + FNGDCCMFBCI_AMEOODJCHMJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::FNGDCCMFBCI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNGDCCMFBCI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNGDCCMFBCI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGDCCMFBCI_IGEMJOIFLJN_OFFSET))(this);
	}
};
