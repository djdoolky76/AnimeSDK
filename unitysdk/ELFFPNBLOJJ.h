#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PMANEBEIHFF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ELFFPNBLOJJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ELFFPNBLOJJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ELFFPNBLOJJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x815830)
#define ELFFPNBLOJJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ELFFPNBLOJJ_GFCKNAEEAKD_1_OFFSET UNITYSDK_OFFSET(0x16D10BC0)
#define ELFFPNBLOJJ_GFCKNAEEAKD_OFFSET UNITYSDK_OFFSET(0x16D10960)
#define ELFFPNBLOJJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x815870)
#define ELFFPNBLOJJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x815880)
#define ELFFPNBLOJJ___INIT_OFFSET UNITYSDK_OFFSET(0x815810)

inline static constexpr unsigned int ELFFPNBLOJJ_TypeDefinitionIndex = 12155;

struct alignas(8) ELFFPNBLOJJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELFFPNBLOJJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELFFPNBLOJJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ELFFPNBLOJJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ELFFPNBLOJJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELFFPNBLOJJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ELFFPNBLOJJ GFCKNAEEAKD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ELFFPNBLOJJ CCPFNEJPEPE)
	{
		return ((::ELFFPNBLOJJ(*)(::FlatBuffers::ByteBuffer*, ::ELFFPNBLOJJ))((::PBYTE)hIl2Cpp + ELFFPNBLOJJ_GFCKNAEEAKD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PMANEBEIHFF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PMANEBEIHFF&, ::System::Int32&))((::PBYTE)hIl2Cpp + ELFFPNBLOJJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::ELFFPNBLOJJ GFCKNAEEAKD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ELFFPNBLOJJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELFFPNBLOJJ_GFCKNAEEAKD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELFFPNBLOJJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PMANEBEIHFF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PMANEBEIHFF&))((::PBYTE)hIl2Cpp + ELFFPNBLOJJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELFFPNBLOJJ_ELHEGLOJKPK_OFFSET))(this);
	}
};
