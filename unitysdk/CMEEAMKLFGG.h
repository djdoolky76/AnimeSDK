#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ECECCAKIKKJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CMEEAMKLFGG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CMEEAMKLFGG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CMEEAMKLFGG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AACB0)
#define CMEEAMKLFGG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CMEEAMKLFGG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AACF0)
#define CMEEAMKLFGG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AAD00)
#define CMEEAMKLFGG_JMBEGJGNEDM_1_OFFSET UNITYSDK_OFFSET(0x14598810)
#define CMEEAMKLFGG_JMBEGJGNEDM_OFFSET UNITYSDK_OFFSET(0x145987A0)
#define CMEEAMKLFGG___INIT_OFFSET UNITYSDK_OFFSET(0x7AAC90)

inline static constexpr unsigned int CMEEAMKLFGG_TypeDefinitionIndex = 9197;

struct alignas(8) CMEEAMKLFGG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMEEAMKLFGG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMEEAMKLFGG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CMEEAMKLFGG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CMEEAMKLFGG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMEEAMKLFGG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CMEEAMKLFGG JMBEGJGNEDM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CMEEAMKLFGG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMEEAMKLFGG_JMBEGJGNEDM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMEEAMKLFGG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ECECCAKIKKJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECECCAKIKKJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + CMEEAMKLFGG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMEEAMKLFGG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CMEEAMKLFGG JMBEGJGNEDM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CMEEAMKLFGG CCPFNEJPEPE)
	{
		return ((::CMEEAMKLFGG(*)(::FlatBuffers::ByteBuffer*, ::CMEEAMKLFGG))((::PBYTE)hIl2Cpp + CMEEAMKLFGG_JMBEGJGNEDM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ECECCAKIKKJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECECCAKIKKJ&))((::PBYTE)hIl2Cpp + CMEEAMKLFGG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
