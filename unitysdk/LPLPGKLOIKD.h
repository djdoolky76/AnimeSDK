#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BOFAIEDGJLL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LPLPGKLOIKD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LPLPGKLOIKD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LPLPGKLOIKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89B9A0)
#define LPLPGKLOIKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LPLPGKLOIKD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89B990)
#define LPLPGKLOIKD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89B9E0)
#define LPLPGKLOIKD_NAMBHKPEJIA_1_OFFSET UNITYSDK_OFFSET(0x1D52DE10)
#define LPLPGKLOIKD_NAMBHKPEJIA_OFFSET UNITYSDK_OFFSET(0x1D52DDA0)
#define LPLPGKLOIKD___INIT_OFFSET UNITYSDK_OFFSET(0x89B970)

inline static constexpr unsigned int LPLPGKLOIKD_TypeDefinitionIndex = 15084;

struct alignas(8) LPLPGKLOIKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLPGKLOIKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPLPGKLOIKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BOFAIEDGJLL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BOFAIEDGJLL&, ::System::Int32&))((::PBYTE)hIl2Cpp + LPLPGKLOIKD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::LPLPGKLOIKD NAMBHKPEJIA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPLPGKLOIKD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPLPGKLOIKD_NAMBHKPEJIA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LPLPGKLOIKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPLPGKLOIKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPLPGKLOIKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLPGKLOIKD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LPLPGKLOIKD NAMBHKPEJIA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LPLPGKLOIKD CCPFNEJPEPE)
	{
		return ((::LPLPGKLOIKD(*)(::FlatBuffers::ByteBuffer*, ::LPLPGKLOIKD))((::PBYTE)hIl2Cpp + LPLPGKLOIKD_NAMBHKPEJIA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLPGKLOIKD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BOFAIEDGJLL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BOFAIEDGJLL&))((::PBYTE)hIl2Cpp + LPLPGKLOIKD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
