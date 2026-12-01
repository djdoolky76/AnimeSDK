#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NENBKMCEHMP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DBHAOPPMMKN_EIOOGPGBEMJ_1_OFFSET UNITYSDK_OFFSET(0x152921F0)
#define DBHAOPPMMKN_EIOOGPGBEMJ_OFFSET UNITYSDK_OFFSET(0x15292180)
#define DBHAOPPMMKN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DBHAOPPMMKN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DBHAOPPMMKN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D2420)
#define DBHAOPPMMKN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DBHAOPPMMKN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D2400)
#define DBHAOPPMMKN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D2410)
#define DBHAOPPMMKN___INIT_OFFSET UNITYSDK_OFFSET(0x7D23E0)

inline static constexpr unsigned int DBHAOPPMMKN_TypeDefinitionIndex = 17195;

struct alignas(8) DBHAOPPMMKN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBHAOPPMMKN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBHAOPPMMKN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NENBKMCEHMP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NENBKMCEHMP&))((::PBYTE)hIl2Cpp + DBHAOPPMMKN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NENBKMCEHMP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NENBKMCEHMP&, ::System::Int32&))((::PBYTE)hIl2Cpp + DBHAOPPMMKN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBHAOPPMMKN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DBHAOPPMMKN EIOOGPGBEMJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBHAOPPMMKN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBHAOPPMMKN_EIOOGPGBEMJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::DBHAOPPMMKN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBHAOPPMMKN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBHAOPPMMKN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DBHAOPPMMKN EIOOGPGBEMJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DBHAOPPMMKN CCPFNEJPEPE)
	{
		return ((::DBHAOPPMMKN(*)(::FlatBuffers::ByteBuffer*, ::DBHAOPPMMKN))((::PBYTE)hIl2Cpp + DBHAOPPMMKN_EIOOGPGBEMJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBHAOPPMMKN_ELHEGLOJKPK_OFFSET))(this);
	}
};
