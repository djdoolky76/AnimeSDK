#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KAKEBJECMLF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AEOOMAMIGFG_DJNFLBMAJEG_1_OFFSET UNITYSDK_OFFSET(0x16CCFB60)
#define AEOOMAMIGFG_DJNFLBMAJEG_OFFSET UNITYSDK_OFFSET(0x16CCFAF0)
#define AEOOMAMIGFG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AEOOMAMIGFG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AEOOMAMIGFG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8134A0)
#define AEOOMAMIGFG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AEOOMAMIGFG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x813490)
#define AEOOMAMIGFG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x813480)
#define AEOOMAMIGFG___INIT_OFFSET UNITYSDK_OFFSET(0x813460)

inline static constexpr unsigned int AEOOMAMIGFG_TypeDefinitionIndex = 11532;

struct alignas(8) AEOOMAMIGFG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEOOMAMIGFG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEOOMAMIGFG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KAKEBJECMLF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KAKEBJECMLF&))((::PBYTE)hIl2Cpp + AEOOMAMIGFG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AEOOMAMIGFG DJNFLBMAJEG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEOOMAMIGFG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEOOMAMIGFG_DJNFLBMAJEG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEOOMAMIGFG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEOOMAMIGFG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KAKEBJECMLF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KAKEBJECMLF&, ::System::Int32&))((::PBYTE)hIl2Cpp + AEOOMAMIGFG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::AEOOMAMIGFG DJNFLBMAJEG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AEOOMAMIGFG CCPFNEJPEPE)
	{
		return ((::AEOOMAMIGFG(*)(::FlatBuffers::ByteBuffer*, ::AEOOMAMIGFG))((::PBYTE)hIl2Cpp + AEOOMAMIGFG_DJNFLBMAJEG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::AEOOMAMIGFG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEOOMAMIGFG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEOOMAMIGFG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
