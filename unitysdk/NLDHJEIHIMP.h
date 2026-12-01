#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AJFMHADCBPK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NLDHJEIHIMP_BFPNGJHDMFO_1_OFFSET UNITYSDK_OFFSET(0x1AB7CFD0)
#define NLDHJEIHIMP_BFPNGJHDMFO_OFFSET UNITYSDK_OFFSET(0x1AB7CF60)
#define NLDHJEIHIMP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NLDHJEIHIMP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NLDHJEIHIMP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87EC60)
#define NLDHJEIHIMP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NLDHJEIHIMP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87EC50)
#define NLDHJEIHIMP___INIT_OFFSET UNITYSDK_OFFSET(0x87EC30)

inline static constexpr unsigned int NLDHJEIHIMP_TypeDefinitionIndex = 16746;

struct alignas(8) NLDHJEIHIMP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLDHJEIHIMP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLDHJEIHIMP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLDHJEIHIMP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NLDHJEIHIMP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NLDHJEIHIMP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLDHJEIHIMP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NLDHJEIHIMP BFPNGJHDMFO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NLDHJEIHIMP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLDHJEIHIMP_BFPNGJHDMFO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AJFMHADCBPK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AJFMHADCBPK&))((::PBYTE)hIl2Cpp + NLDHJEIHIMP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLDHJEIHIMP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NLDHJEIHIMP BFPNGJHDMFO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NLDHJEIHIMP CCPFNEJPEPE)
	{
		return ((::NLDHJEIHIMP(*)(::FlatBuffers::ByteBuffer*, ::NLDHJEIHIMP))((::PBYTE)hIl2Cpp + NLDHJEIHIMP_BFPNGJHDMFO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
