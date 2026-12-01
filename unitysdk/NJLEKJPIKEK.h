#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KAMBOAEJPNE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NJLEKJPIKEK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NJLEKJPIKEK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NJLEKJPIKEK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x843F10)
#define NJLEKJPIKEK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NJLEKJPIKEK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x843F50)
#define NJLEKJPIKEK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x843F60)
#define NJLEKJPIKEK_LIGGNFIPHKN_1_OFFSET UNITYSDK_OFFSET(0x1808B200)
#define NJLEKJPIKEK_LIGGNFIPHKN_OFFSET UNITYSDK_OFFSET(0x1808B190)
#define NJLEKJPIKEK___INIT_OFFSET UNITYSDK_OFFSET(0x843EF0)

inline static constexpr unsigned int NJLEKJPIKEK_TypeDefinitionIndex = 17680;

struct alignas(8) NJLEKJPIKEK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJLEKJPIKEK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJLEKJPIKEK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NJLEKJPIKEK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJLEKJPIKEK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJLEKJPIKEK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJLEKJPIKEK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KAMBOAEJPNE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KAMBOAEJPNE&))((::PBYTE)hIl2Cpp + NJLEKJPIKEK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NJLEKJPIKEK LIGGNFIPHKN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJLEKJPIKEK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJLEKJPIKEK_LIGGNFIPHKN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KAMBOAEJPNE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KAMBOAEJPNE&, ::System::Int32&))((::PBYTE)hIl2Cpp + NJLEKJPIKEK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NJLEKJPIKEK LIGGNFIPHKN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NJLEKJPIKEK CCPFNEJPEPE)
	{
		return ((::NJLEKJPIKEK(*)(::FlatBuffers::ByteBuffer*, ::NJLEKJPIKEK))((::PBYTE)hIl2Cpp + NJLEKJPIKEK_LIGGNFIPHKN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJLEKJPIKEK_IGEMJOIFLJN_OFFSET))(this);
	}
};
