#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OGCKDGFAEED.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BEFJBPGMBIC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BEFJBPGMBIC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BEFJBPGMBIC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814100)
#define BEFJBPGMBIC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BEFJBPGMBIC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8140E0)
#define BEFJBPGMBIC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8140F0)
#define BEFJBPGMBIC_LACEMDMNMJF_1_OFFSET UNITYSDK_OFFSET(0x16CDD1C0)
#define BEFJBPGMBIC_LACEMDMNMJF_OFFSET UNITYSDK_OFFSET(0x16CDD120)
#define BEFJBPGMBIC___INIT_OFFSET UNITYSDK_OFFSET(0x8140C0)

inline static constexpr unsigned int BEFJBPGMBIC_TypeDefinitionIndex = 15499;

struct alignas(8) BEFJBPGMBIC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFJBPGMBIC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEFJBPGMBIC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFJBPGMBIC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OGCKDGFAEED& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OGCKDGFAEED&, ::System::Int32&))((::PBYTE)hIl2Cpp + BEFJBPGMBIC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFJBPGMBIC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BEFJBPGMBIC LACEMDMNMJF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BEFJBPGMBIC CCPFNEJPEPE)
	{
		return ((::BEFJBPGMBIC(*)(::FlatBuffers::ByteBuffer*, ::BEFJBPGMBIC))((::PBYTE)hIl2Cpp + BEFJBPGMBIC_LACEMDMNMJF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::BEFJBPGMBIC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BEFJBPGMBIC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEFJBPGMBIC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OGCKDGFAEED& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OGCKDGFAEED&))((::PBYTE)hIl2Cpp + BEFJBPGMBIC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BEFJBPGMBIC LACEMDMNMJF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BEFJBPGMBIC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEFJBPGMBIC_LACEMDMNMJF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
