#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CMMAEKPOLJA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NLNODLIDKKJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NLNODLIDKKJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NLNODLIDKKJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89C4C0)
#define NLNODLIDKKJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NLNODLIDKKJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89C500)
#define NLNODLIDKKJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89C510)
#define NLNODLIDKKJ_NHLILNFLBAC_1_OFFSET UNITYSDK_OFFSET(0x1D5431B0)
#define NLNODLIDKKJ_NHLILNFLBAC_OFFSET UNITYSDK_OFFSET(0x1D543140)
#define NLNODLIDKKJ___INIT_OFFSET UNITYSDK_OFFSET(0x89C4A0)

inline static constexpr unsigned int NLNODLIDKKJ_TypeDefinitionIndex = 17266;

struct alignas(8) NLNODLIDKKJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNODLIDKKJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLNODLIDKKJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NLNODLIDKKJ NHLILNFLBAC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NLNODLIDKKJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLNODLIDKKJ_NHLILNFLBAC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNODLIDKKJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::NLNODLIDKKJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NLNODLIDKKJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLNODLIDKKJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NLNODLIDKKJ NHLILNFLBAC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NLNODLIDKKJ CCPFNEJPEPE)
	{
		return ((::NLNODLIDKKJ(*)(::FlatBuffers::ByteBuffer*, ::NLNODLIDKKJ))((::PBYTE)hIl2Cpp + NLNODLIDKKJ_NHLILNFLBAC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CMMAEKPOLJA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CMMAEKPOLJA&))((::PBYTE)hIl2Cpp + NLNODLIDKKJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CMMAEKPOLJA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CMMAEKPOLJA&, ::System::Int32&))((::PBYTE)hIl2Cpp + NLNODLIDKKJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNODLIDKKJ_IGEMJOIFLJN_OFFSET))(this);
	}
};
