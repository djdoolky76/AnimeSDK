#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NEKJMAKLGJI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KADOBCMBFGK_ABDOBCAGEHG_1_OFFSET UNITYSDK_OFFSET(0x1456F770)
#define KADOBCMBFGK_ABDOBCAGEHG_OFFSET UNITYSDK_OFFSET(0x1456F670)
#define KADOBCMBFGK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KADOBCMBFGK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KADOBCMBFGK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A93E0)
#define KADOBCMBFGK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KADOBCMBFGK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A93D0)
#define KADOBCMBFGK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A93C0)
#define KADOBCMBFGK___INIT_OFFSET UNITYSDK_OFFSET(0x7A93A0)

inline static constexpr unsigned int KADOBCMBFGK_TypeDefinitionIndex = 15866;

struct alignas(8) KADOBCMBFGK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KADOBCMBFGK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KADOBCMBFGK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KADOBCMBFGK ABDOBCAGEHG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KADOBCMBFGK CCPFNEJPEPE)
	{
		return ((::KADOBCMBFGK(*)(::FlatBuffers::ByteBuffer*, ::KADOBCMBFGK))((::PBYTE)hIl2Cpp + KADOBCMBFGK_ABDOBCAGEHG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KADOBCMBFGK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KADOBCMBFGK ABDOBCAGEHG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KADOBCMBFGK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KADOBCMBFGK_ABDOBCAGEHG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NEKJMAKLGJI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NEKJMAKLGJI&))((::PBYTE)hIl2Cpp + KADOBCMBFGK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KADOBCMBFGK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NEKJMAKLGJI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NEKJMAKLGJI&, ::System::Int32&))((::PBYTE)hIl2Cpp + KADOBCMBFGK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::KADOBCMBFGK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KADOBCMBFGK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KADOBCMBFGK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
