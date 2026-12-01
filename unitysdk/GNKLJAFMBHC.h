#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HOCOCEGHHEB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GNKLJAFMBHC_DDCOLBFOMGG_1_OFFSET UNITYSDK_OFFSET(0x141C43E0)
#define GNKLJAFMBHC_DDCOLBFOMGG_OFFSET UNITYSDK_OFFSET(0x141C4340)
#define GNKLJAFMBHC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GNKLJAFMBHC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GNKLJAFMBHC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x79B8D0)
#define GNKLJAFMBHC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GNKLJAFMBHC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x79B8C0)
#define GNKLJAFMBHC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x79B910)
#define GNKLJAFMBHC___INIT_OFFSET UNITYSDK_OFFSET(0x79B8A0)

inline static constexpr unsigned int GNKLJAFMBHC_TypeDefinitionIndex = 11391;

struct alignas(8) GNKLJAFMBHC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKLJAFMBHC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNKLJAFMBHC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HOCOCEGHHEB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOCOCEGHHEB&, ::System::Int32&))((::PBYTE)hIl2Cpp + GNKLJAFMBHC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GNKLJAFMBHC DDCOLBFOMGG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GNKLJAFMBHC CCPFNEJPEPE)
	{
		return ((::GNKLJAFMBHC(*)(::FlatBuffers::ByteBuffer*, ::GNKLJAFMBHC))((::PBYTE)hIl2Cpp + GNKLJAFMBHC_DDCOLBFOMGG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::GNKLJAFMBHC DDCOLBFOMGG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNKLJAFMBHC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNKLJAFMBHC_DDCOLBFOMGG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HOCOCEGHHEB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOCOCEGHHEB&))((::PBYTE)hIl2Cpp + GNKLJAFMBHC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKLJAFMBHC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::GNKLJAFMBHC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNKLJAFMBHC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNKLJAFMBHC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKLJAFMBHC_IGEMJOIFLJN_OFFSET))(this);
	}
};
