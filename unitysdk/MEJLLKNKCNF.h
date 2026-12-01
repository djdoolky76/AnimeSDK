#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DOKDNMFAJID.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MEJLLKNKCNF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MEJLLKNKCNF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MEJLLKNKCNF_EOKNHLGKJFH_1_OFFSET UNITYSDK_OFFSET(0x1E0BDEE0)
#define MEJLLKNKCNF_EOKNHLGKJFH_OFFSET UNITYSDK_OFFSET(0x1E0BDE80)
#define MEJLLKNKCNF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D5A00)
#define MEJLLKNKCNF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MEJLLKNKCNF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D5A40)
#define MEJLLKNKCNF___INIT_OFFSET UNITYSDK_OFFSET(0x8D59E0)

inline static constexpr unsigned int MEJLLKNKCNF_TypeDefinitionIndex = 12238;

struct alignas(8) MEJLLKNKCNF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJLLKNKCNF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEJLLKNKCNF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MEJLLKNKCNF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEJLLKNKCNF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEJLLKNKCNF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJLLKNKCNF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJLLKNKCNF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DOKDNMFAJID& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DOKDNMFAJID&))((::PBYTE)hIl2Cpp + MEJLLKNKCNF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MEJLLKNKCNF EOKNHLGKJFH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MEJLLKNKCNF CCPFNEJPEPE)
	{
		return ((::MEJLLKNKCNF(*)(::FlatBuffers::ByteBuffer*, ::MEJLLKNKCNF))((::PBYTE)hIl2Cpp + MEJLLKNKCNF_EOKNHLGKJFH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::MEJLLKNKCNF EOKNHLGKJFH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEJLLKNKCNF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEJLLKNKCNF_EOKNHLGKJFH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
