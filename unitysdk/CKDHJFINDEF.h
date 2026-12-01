#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HPLPEFMMIEA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CKDHJFINDEF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CKDHJFINDEF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CKDHJFINDEF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x806760)
#define CKDHJFINDEF_GEKLBKEDKPM_1_OFFSET UNITYSDK_OFFSET(0x16898250)
#define CKDHJFINDEF_GEKLBKEDKPM_OFFSET UNITYSDK_OFFSET(0x1689D8D0)
#define CKDHJFINDEF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CKDHJFINDEF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x806740)
#define CKDHJFINDEF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x806750)
#define CKDHJFINDEF___INIT_OFFSET UNITYSDK_OFFSET(0x806720)

inline static constexpr unsigned int CKDHJFINDEF_TypeDefinitionIndex = 11078;

struct alignas(8) CKDHJFINDEF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKDHJFINDEF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKDHJFINDEF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CKDHJFINDEF GEKLBKEDKPM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CKDHJFINDEF CCPFNEJPEPE)
	{
		return ((::CKDHJFINDEF(*)(::FlatBuffers::ByteBuffer*, ::CKDHJFINDEF))((::PBYTE)hIl2Cpp + CKDHJFINDEF_GEKLBKEDKPM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HPLPEFMMIEA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HPLPEFMMIEA&))((::PBYTE)hIl2Cpp + CKDHJFINDEF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CKDHJFINDEF GEKLBKEDKPM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKDHJFINDEF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKDHJFINDEF_GEKLBKEDKPM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HPLPEFMMIEA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HPLPEFMMIEA&, ::System::Int32&))((::PBYTE)hIl2Cpp + CKDHJFINDEF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKDHJFINDEF_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKDHJFINDEF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::CKDHJFINDEF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKDHJFINDEF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKDHJFINDEF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
