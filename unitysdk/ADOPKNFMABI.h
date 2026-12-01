#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HKEBDHJPACC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ADOPKNFMABI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ADOPKNFMABI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ADOPKNFMABI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D5550)
#define ADOPKNFMABI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ADOPKNFMABI_GPDCNLMJINA_1_OFFSET UNITYSDK_OFFSET(0x1532CD30)
#define ADOPKNFMABI_GPDCNLMJINA_OFFSET UNITYSDK_OFFSET(0x1532CCD0)
#define ADOPKNFMABI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D5590)
#define ADOPKNFMABI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D55A0)
#define ADOPKNFMABI___INIT_OFFSET UNITYSDK_OFFSET(0x7D5530)

inline static constexpr unsigned int ADOPKNFMABI_TypeDefinitionIndex = 9215;

struct alignas(8) ADOPKNFMABI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADOPKNFMABI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADOPKNFMABI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ADOPKNFMABI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADOPKNFMABI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADOPKNFMABI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HKEBDHJPACC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HKEBDHJPACC&, ::System::Int32&))((::PBYTE)hIl2Cpp + ADOPKNFMABI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADOPKNFMABI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADOPKNFMABI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ADOPKNFMABI GPDCNLMJINA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ADOPKNFMABI CCPFNEJPEPE)
	{
		return ((::ADOPKNFMABI(*)(::FlatBuffers::ByteBuffer*, ::ADOPKNFMABI))((::PBYTE)hIl2Cpp + ADOPKNFMABI_GPDCNLMJINA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HKEBDHJPACC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HKEBDHJPACC&))((::PBYTE)hIl2Cpp + ADOPKNFMABI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ADOPKNFMABI GPDCNLMJINA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADOPKNFMABI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADOPKNFMABI_GPDCNLMJINA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
