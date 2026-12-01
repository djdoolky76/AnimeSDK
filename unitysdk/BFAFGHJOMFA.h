#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GEIGLMPGFCM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BFAFGHJOMFA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BFAFGHJOMFA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BFAFGHJOMFA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x830A80)
#define BFAFGHJOMFA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BFAFGHJOMFA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x830A70)
#define BFAFGHJOMFA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x830A60)
#define BFAFGHJOMFA_NFNBMEBKPNL_1_OFFSET UNITYSDK_OFFSET(0x1795EAE0)
#define BFAFGHJOMFA_NFNBMEBKPNL_OFFSET UNITYSDK_OFFSET(0x1795EA70)
#define BFAFGHJOMFA___INIT_OFFSET UNITYSDK_OFFSET(0x830A40)

inline static constexpr unsigned int BFAFGHJOMFA_TypeDefinitionIndex = 13802;

struct alignas(8) BFAFGHJOMFA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAFGHJOMFA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFAFGHJOMFA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BFAFGHJOMFA NFNBMEBKPNL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFAFGHJOMFA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFAFGHJOMFA_NFNBMEBKPNL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAFGHJOMFA_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAFGHJOMFA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BFAFGHJOMFA NFNBMEBKPNL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BFAFGHJOMFA CCPFNEJPEPE)
	{
		return ((::BFAFGHJOMFA(*)(::FlatBuffers::ByteBuffer*, ::BFAFGHJOMFA))((::PBYTE)hIl2Cpp + BFAFGHJOMFA_NFNBMEBKPNL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GEIGLMPGFCM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GEIGLMPGFCM&, ::System::Int32&))((::PBYTE)hIl2Cpp + BFAFGHJOMFA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GEIGLMPGFCM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GEIGLMPGFCM&))((::PBYTE)hIl2Cpp + BFAFGHJOMFA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::BFAFGHJOMFA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFAFGHJOMFA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFAFGHJOMFA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
