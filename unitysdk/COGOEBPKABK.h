#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JILHIHOILFO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define COGOEBPKABK_DJNDIODNCJH_1_OFFSET UNITYSDK_OFFSET(0x17AE9D30)
#define COGOEBPKABK_DJNDIODNCJH_OFFSET UNITYSDK_OFFSET(0x17AE9CC0)
#define COGOEBPKABK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define COGOEBPKABK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define COGOEBPKABK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x835020)
#define COGOEBPKABK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define COGOEBPKABK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x835070)
#define COGOEBPKABK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x835060)
#define COGOEBPKABK___INIT_OFFSET UNITYSDK_OFFSET(0x835000)

inline static constexpr unsigned int COGOEBPKABK_TypeDefinitionIndex = 9902;

struct alignas(8) COGOEBPKABK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + COGOEBPKABK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COGOEBPKABK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::COGOEBPKABK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COGOEBPKABK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COGOEBPKABK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + COGOEBPKABK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::COGOEBPKABK DJNDIODNCJH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COGOEBPKABK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COGOEBPKABK_DJNDIODNCJH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JILHIHOILFO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JILHIHOILFO&))((::PBYTE)hIl2Cpp + COGOEBPKABK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::COGOEBPKABK DJNDIODNCJH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::COGOEBPKABK CCPFNEJPEPE)
	{
		return ((::COGOEBPKABK(*)(::FlatBuffers::ByteBuffer*, ::COGOEBPKABK))((::PBYTE)hIl2Cpp + COGOEBPKABK_DJNDIODNCJH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COGOEBPKABK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JILHIHOILFO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JILHIHOILFO&, ::System::Int32&))((::PBYTE)hIl2Cpp + COGOEBPKABK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
