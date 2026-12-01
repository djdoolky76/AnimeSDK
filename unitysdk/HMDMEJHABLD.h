#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BBECIHLEKDA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HMDMEJHABLD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HMDMEJHABLD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HMDMEJHABLD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x848CB0)
#define HMDMEJHABLD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HMDMEJHABLD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x848D00)
#define HMDMEJHABLD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x848CF0)
#define HMDMEJHABLD_LDIMABCDGAM_1_OFFSET UNITYSDK_OFFSET(0x18234090)
#define HMDMEJHABLD_LDIMABCDGAM_OFFSET UNITYSDK_OFFSET(0x18233FF0)
#define HMDMEJHABLD___INIT_OFFSET UNITYSDK_OFFSET(0x848C90)

inline static constexpr unsigned int HMDMEJHABLD_TypeDefinitionIndex = 13754;

struct alignas(8) HMDMEJHABLD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMDMEJHABLD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMDMEJHABLD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BBECIHLEKDA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BBECIHLEKDA&))((::PBYTE)hIl2Cpp + HMDMEJHABLD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMDMEJHABLD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HMDMEJHABLD LDIMABCDGAM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HMDMEJHABLD CCPFNEJPEPE)
	{
		return ((::HMDMEJHABLD(*)(::FlatBuffers::ByteBuffer*, ::HMDMEJHABLD))((::PBYTE)hIl2Cpp + HMDMEJHABLD_LDIMABCDGAM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::HMDMEJHABLD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HMDMEJHABLD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMDMEJHABLD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMDMEJHABLD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HMDMEJHABLD LDIMABCDGAM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HMDMEJHABLD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMDMEJHABLD_LDIMABCDGAM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BBECIHLEKDA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BBECIHLEKDA&, ::System::Int32&))((::PBYTE)hIl2Cpp + HMDMEJHABLD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
