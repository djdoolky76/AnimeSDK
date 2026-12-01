#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CDANPDIEDMG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JIILPGBANED_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JIILPGBANED_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JIILPGBANED_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85D1A0)
#define JIILPGBANED_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JIILPGBANED_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85D1F0)
#define JIILPGBANED_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85D1E0)
#define JIILPGBANED_NLAJEANONLL_1_OFFSET UNITYSDK_OFFSET(0x18D4FCB0)
#define JIILPGBANED_NLAJEANONLL_OFFSET UNITYSDK_OFFSET(0x18D4FBF0)
#define JIILPGBANED___INIT_OFFSET UNITYSDK_OFFSET(0x85D180)

inline static constexpr unsigned int JIILPGBANED_TypeDefinitionIndex = 14125;

struct alignas(8) JIILPGBANED
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIILPGBANED_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIILPGBANED___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JIILPGBANED FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIILPGBANED(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIILPGBANED_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JIILPGBANED NLAJEANONLL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JIILPGBANED CCPFNEJPEPE)
	{
		return ((::JIILPGBANED(*)(::FlatBuffers::ByteBuffer*, ::JIILPGBANED))((::PBYTE)hIl2Cpp + JIILPGBANED_NLAJEANONLL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIILPGBANED_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JIILPGBANED NLAJEANONLL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIILPGBANED(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIILPGBANED_NLAJEANONLL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIILPGBANED_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CDANPDIEDMG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CDANPDIEDMG&, ::System::Int32&))((::PBYTE)hIl2Cpp + JIILPGBANED_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CDANPDIEDMG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CDANPDIEDMG&))((::PBYTE)hIl2Cpp + JIILPGBANED_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
