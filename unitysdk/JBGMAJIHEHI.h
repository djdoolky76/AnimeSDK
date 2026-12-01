#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EBKMGEDEKFH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JBGMAJIHEHI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JBGMAJIHEHI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JBGMAJIHEHI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x829710)
#define JBGMAJIHEHI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JBGMAJIHEHI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x829700)
#define JBGMAJIHEHI_MKHGNENJOHM_1_OFFSET UNITYSDK_OFFSET(0x17708200)
#define JBGMAJIHEHI_MKHGNENJOHM_OFFSET UNITYSDK_OFFSET(0x17708160)
#define JBGMAJIHEHI___INIT_OFFSET UNITYSDK_OFFSET(0x8296E0)

inline static constexpr unsigned int JBGMAJIHEHI_TypeDefinitionIndex = 16545;

struct alignas(8) JBGMAJIHEHI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBGMAJIHEHI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBGMAJIHEHI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBGMAJIHEHI_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBGMAJIHEHI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EBKMGEDEKFH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EBKMGEDEKFH&))((::PBYTE)hIl2Cpp + JBGMAJIHEHI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JBGMAJIHEHI MKHGNENJOHM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JBGMAJIHEHI CCPFNEJPEPE)
	{
		return ((::JBGMAJIHEHI(*)(::FlatBuffers::ByteBuffer*, ::JBGMAJIHEHI))((::PBYTE)hIl2Cpp + JBGMAJIHEHI_MKHGNENJOHM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JBGMAJIHEHI MKHGNENJOHM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBGMAJIHEHI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBGMAJIHEHI_MKHGNENJOHM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::JBGMAJIHEHI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBGMAJIHEHI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBGMAJIHEHI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
