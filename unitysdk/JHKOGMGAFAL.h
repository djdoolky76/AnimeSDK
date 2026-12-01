#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EFNCKCGPFLK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JHKOGMGAFAL_BIFMAMAIAHC_1_OFFSET UNITYSDK_OFFSET(0x18D4DA30)
#define JHKOGMGAFAL_BIFMAMAIAHC_OFFSET UNITYSDK_OFFSET(0x18D4D9D0)
#define JHKOGMGAFAL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JHKOGMGAFAL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JHKOGMGAFAL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85D100)
#define JHKOGMGAFAL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JHKOGMGAFAL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85D140)
#define JHKOGMGAFAL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85D150)
#define JHKOGMGAFAL___INIT_OFFSET UNITYSDK_OFFSET(0x85D0E0)

inline static constexpr unsigned int JHKOGMGAFAL_TypeDefinitionIndex = 17633;

struct alignas(8) JHKOGMGAFAL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHKOGMGAFAL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHKOGMGAFAL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JHKOGMGAFAL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHKOGMGAFAL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHKOGMGAFAL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EFNCKCGPFLK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EFNCKCGPFLK&, ::System::Int32&))((::PBYTE)hIl2Cpp + JHKOGMGAFAL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EFNCKCGPFLK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EFNCKCGPFLK&))((::PBYTE)hIl2Cpp + JHKOGMGAFAL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHKOGMGAFAL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JHKOGMGAFAL BIFMAMAIAHC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JHKOGMGAFAL CCPFNEJPEPE)
	{
		return ((::JHKOGMGAFAL(*)(::FlatBuffers::ByteBuffer*, ::JHKOGMGAFAL))((::PBYTE)hIl2Cpp + JHKOGMGAFAL_BIFMAMAIAHC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHKOGMGAFAL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JHKOGMGAFAL BIFMAMAIAHC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHKOGMGAFAL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHKOGMGAFAL_BIFMAMAIAHC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
