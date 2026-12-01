#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KNFFKMIJPOP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KNMDLIPJBBB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KNMDLIPJBBB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KNMDLIPJBBB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8531E0)
#define KNMDLIPJBBB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KNMDLIPJBBB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8531C0)
#define KNMDLIPJBBB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8531D0)
#define KNMDLIPJBBB_KLCHADHGPHD_1_OFFSET UNITYSDK_OFFSET(0x1891DC10)
#define KNMDLIPJBBB_KLCHADHGPHD_OFFSET UNITYSDK_OFFSET(0x1891DB10)
#define KNMDLIPJBBB___INIT_OFFSET UNITYSDK_OFFSET(0x8531A0)

inline static constexpr unsigned int KNMDLIPJBBB_TypeDefinitionIndex = 17965;

struct alignas(8) KNMDLIPJBBB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNMDLIPJBBB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNMDLIPJBBB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KNFFKMIJPOP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KNFFKMIJPOP&, ::System::Int32&))((::PBYTE)hIl2Cpp + KNMDLIPJBBB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KNFFKMIJPOP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KNFFKMIJPOP&))((::PBYTE)hIl2Cpp + KNMDLIPJBBB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KNMDLIPJBBB KLCHADHGPHD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KNMDLIPJBBB CCPFNEJPEPE)
	{
		return ((::KNMDLIPJBBB(*)(::FlatBuffers::ByteBuffer*, ::KNMDLIPJBBB))((::PBYTE)hIl2Cpp + KNMDLIPJBBB_KLCHADHGPHD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNMDLIPJBBB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNMDLIPJBBB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KNMDLIPJBBB KLCHADHGPHD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNMDLIPJBBB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNMDLIPJBBB_KLCHADHGPHD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KNMDLIPJBBB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNMDLIPJBBB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNMDLIPJBBB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
