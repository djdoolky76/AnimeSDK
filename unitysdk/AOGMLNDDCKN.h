#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JAKAAHLNAMD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AOGMLNDDCKN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AOGMLNDDCKN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AOGMLNDDCKN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x824A70)
#define AOGMLNDDCKN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AOGMLNDDCKN_HEIOIGKKIIM_1_OFFSET UNITYSDK_OFFSET(0x174D2850)
#define AOGMLNDDCKN_HEIOIGKKIIM_OFFSET UNITYSDK_OFFSET(0x174D27B0)
#define AOGMLNDDCKN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x824A60)
#define AOGMLNDDCKN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x824AB0)
#define AOGMLNDDCKN___INIT_OFFSET UNITYSDK_OFFSET(0x824A40)

inline static constexpr unsigned int AOGMLNDDCKN_TypeDefinitionIndex = 12768;

struct alignas(8) AOGMLNDDCKN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGMLNDDCKN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOGMLNDDCKN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AOGMLNDDCKN HEIOIGKKIIM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AOGMLNDDCKN CCPFNEJPEPE)
	{
		return ((::AOGMLNDDCKN(*)(::FlatBuffers::ByteBuffer*, ::AOGMLNDDCKN))((::PBYTE)hIl2Cpp + AOGMLNDDCKN_HEIOIGKKIIM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::AOGMLNDDCKN HEIOIGKKIIM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AOGMLNDDCKN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOGMLNDDCKN_HEIOIGKKIIM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGMLNDDCKN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JAKAAHLNAMD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JAKAAHLNAMD&))((::PBYTE)hIl2Cpp + AOGMLNDDCKN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JAKAAHLNAMD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JAKAAHLNAMD&, ::System::Int32&))((::PBYTE)hIl2Cpp + AOGMLNDDCKN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::AOGMLNDDCKN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AOGMLNDDCKN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOGMLNDDCKN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGMLNDDCKN_IGEMJOIFLJN_OFFSET))(this);
	}
};
