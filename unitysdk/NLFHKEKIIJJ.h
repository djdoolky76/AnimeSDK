#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BKKIHJANJAF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NLFHKEKIIJJ_CPEEBDEAJKO_1_OFFSET UNITYSDK_OFFSET(0x1D7FD470)
#define NLFHKEKIIJJ_CPEEBDEAJKO_OFFSET UNITYSDK_OFFSET(0x1D7FD410)
#define NLFHKEKIIJJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NLFHKEKIIJJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NLFHKEKIIJJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89F690)
#define NLFHKEKIIJJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NLFHKEKIIJJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89F6E0)
#define NLFHKEKIIJJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89F6D0)
#define NLFHKEKIIJJ___INIT_OFFSET UNITYSDK_OFFSET(0x89F670)

inline static constexpr unsigned int NLFHKEKIIJJ_TypeDefinitionIndex = 10490;

struct alignas(8) NLFHKEKIIJJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFHKEKIIJJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLFHKEKIIJJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NLFHKEKIIJJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NLFHKEKIIJJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLFHKEKIIJJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFHKEKIIJJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BKKIHJANJAF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BKKIHJANJAF&, ::System::Int32&))((::PBYTE)hIl2Cpp + NLFHKEKIIJJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFHKEKIIJJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NLFHKEKIIJJ CPEEBDEAJKO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NLFHKEKIIJJ CCPFNEJPEPE)
	{
		return ((::NLFHKEKIIJJ(*)(::FlatBuffers::ByteBuffer*, ::NLFHKEKIIJJ))((::PBYTE)hIl2Cpp + NLFHKEKIIJJ_CPEEBDEAJKO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BKKIHJANJAF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BKKIHJANJAF&))((::PBYTE)hIl2Cpp + NLFHKEKIIJJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NLFHKEKIIJJ CPEEBDEAJKO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NLFHKEKIIJJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLFHKEKIIJJ_CPEEBDEAJKO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
