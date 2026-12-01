#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BNNBBNFOPEK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IMDMNPJEDLH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IMDMNPJEDLH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IMDMNPJEDLH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8295C0)
#define IMDMNPJEDLH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IMDMNPJEDLH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8295B0)
#define IMDMNPJEDLH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8295A0)
#define IMDMNPJEDLH_MLCEPKOKLOK_1_OFFSET UNITYSDK_OFFSET(0x17706950)
#define IMDMNPJEDLH_MLCEPKOKLOK_OFFSET UNITYSDK_OFFSET(0x177068E0)
#define IMDMNPJEDLH___INIT_OFFSET UNITYSDK_OFFSET(0x829580)

inline static constexpr unsigned int IMDMNPJEDLH_TypeDefinitionIndex = 10137;

struct alignas(8) IMDMNPJEDLH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMDMNPJEDLH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMDMNPJEDLH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IMDMNPJEDLH MLCEPKOKLOK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMDMNPJEDLH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMDMNPJEDLH_MLCEPKOKLOK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMDMNPJEDLH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMDMNPJEDLH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BNNBBNFOPEK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BNNBBNFOPEK&, ::System::Int32&))((::PBYTE)hIl2Cpp + IMDMNPJEDLH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BNNBBNFOPEK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BNNBBNFOPEK&))((::PBYTE)hIl2Cpp + IMDMNPJEDLH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IMDMNPJEDLH MLCEPKOKLOK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IMDMNPJEDLH CCPFNEJPEPE)
	{
		return ((::IMDMNPJEDLH(*)(::FlatBuffers::ByteBuffer*, ::IMDMNPJEDLH))((::PBYTE)hIl2Cpp + IMDMNPJEDLH_MLCEPKOKLOK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::IMDMNPJEDLH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMDMNPJEDLH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMDMNPJEDLH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
