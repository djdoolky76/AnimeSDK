#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HEOILFMBCHN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CCACOIEBEJG_CJFILEJOAGC_1_OFFSET UNITYSDK_OFFSET(0x16CE9B40)
#define CCACOIEBEJG_CJFILEJOAGC_OFFSET UNITYSDK_OFFSET(0x16CE9AD0)
#define CCACOIEBEJG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CCACOIEBEJG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CCACOIEBEJG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814840)
#define CCACOIEBEJG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CCACOIEBEJG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x814880)
#define CCACOIEBEJG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814890)
#define CCACOIEBEJG___INIT_OFFSET UNITYSDK_OFFSET(0x814820)

inline static constexpr unsigned int CCACOIEBEJG_TypeDefinitionIndex = 9753;

struct alignas(8) CCACOIEBEJG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCACOIEBEJG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCACOIEBEJG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCACOIEBEJG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CCACOIEBEJG CJFILEJOAGC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CCACOIEBEJG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCACOIEBEJG_CJFILEJOAGC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CCACOIEBEJG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CCACOIEBEJG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCACOIEBEJG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HEOILFMBCHN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HEOILFMBCHN&))((::PBYTE)hIl2Cpp + CCACOIEBEJG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CCACOIEBEJG CJFILEJOAGC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CCACOIEBEJG CCPFNEJPEPE)
	{
		return ((::CCACOIEBEJG(*)(::FlatBuffers::ByteBuffer*, ::CCACOIEBEJG))((::PBYTE)hIl2Cpp + CCACOIEBEJG_CJFILEJOAGC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HEOILFMBCHN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HEOILFMBCHN&, ::System::Int32&))((::PBYTE)hIl2Cpp + CCACOIEBEJG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCACOIEBEJG_IGEMJOIFLJN_OFFSET))(this);
	}
};
