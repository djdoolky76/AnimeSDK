#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBOAHONDIED.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BIBBMEMDCDN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BIBBMEMDCDN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BIBBMEMDCDN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x895C70)
#define BIBBMEMDCDN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BIBBMEMDCDN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x895C60)
#define BIBBMEMDCDN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x895CB0)
#define BIBBMEMDCDN_IPFOHPDLLNE_1_OFFSET UNITYSDK_OFFSET(0x1CF7DD00)
#define BIBBMEMDCDN_IPFOHPDLLNE_OFFSET UNITYSDK_OFFSET(0x1CF7DC90)
#define BIBBMEMDCDN___INIT_OFFSET UNITYSDK_OFFSET(0x895C40)

inline static constexpr unsigned int BIBBMEMDCDN_TypeDefinitionIndex = 9783;

struct alignas(8) BIBBMEMDCDN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBBMEMDCDN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIBBMEMDCDN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MBOAHONDIED& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBOAHONDIED&, ::System::Int32&))((::PBYTE)hIl2Cpp + BIBBMEMDCDN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::BIBBMEMDCDN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIBBMEMDCDN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIBBMEMDCDN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBBMEMDCDN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BIBBMEMDCDN IPFOHPDLLNE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIBBMEMDCDN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIBBMEMDCDN_IPFOHPDLLNE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBBMEMDCDN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MBOAHONDIED& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBOAHONDIED&))((::PBYTE)hIl2Cpp + BIBBMEMDCDN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BIBBMEMDCDN IPFOHPDLLNE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BIBBMEMDCDN CCPFNEJPEPE)
	{
		return ((::BIBBMEMDCDN(*)(::FlatBuffers::ByteBuffer*, ::BIBBMEMDCDN))((::PBYTE)hIl2Cpp + BIBBMEMDCDN_IPFOHPDLLNE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
