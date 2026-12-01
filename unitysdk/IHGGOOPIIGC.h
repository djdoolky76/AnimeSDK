#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OBMCMKMLCFK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IHGGOOPIIGC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IHGGOOPIIGC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IHGGOOPIIGC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x848FF0)
#define IHGGOOPIIGC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IHGGOOPIIGC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x848FE0)
#define IHGGOOPIIGC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x849030)
#define IHGGOOPIIGC_LNPPFEDCBAO_1_OFFSET UNITYSDK_OFFSET(0x1823F2E0)
#define IHGGOOPIIGC_LNPPFEDCBAO_OFFSET UNITYSDK_OFFSET(0x1823F270)
#define IHGGOOPIIGC___INIT_OFFSET UNITYSDK_OFFSET(0x848FC0)

inline static constexpr unsigned int IHGGOOPIIGC_TypeDefinitionIndex = 16196;

struct alignas(8) IHGGOOPIIGC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHGGOOPIIGC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHGGOOPIIGC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OBMCMKMLCFK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBMCMKMLCFK&))((::PBYTE)hIl2Cpp + IHGGOOPIIGC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IHGGOOPIIGC LNPPFEDCBAO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHGGOOPIIGC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHGGOOPIIGC_LNPPFEDCBAO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OBMCMKMLCFK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBMCMKMLCFK&, ::System::Int32&))((::PBYTE)hIl2Cpp + IHGGOOPIIGC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::IHGGOOPIIGC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHGGOOPIIGC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHGGOOPIIGC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHGGOOPIIGC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHGGOOPIIGC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IHGGOOPIIGC LNPPFEDCBAO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IHGGOOPIIGC CCPFNEJPEPE)
	{
		return ((::IHGGOOPIIGC(*)(::FlatBuffers::ByteBuffer*, ::IHGGOOPIIGC))((::PBYTE)hIl2Cpp + IHGGOOPIIGC_LNPPFEDCBAO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
