#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BONGIMLHJBN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DLIKLNHOENI_BCANOAKFKNF_1_OFFSET UNITYSDK_OFFSET(0x16B35690)
#define DLIKLNHOENI_BCANOAKFKNF_OFFSET UNITYSDK_OFFSET(0x16B35620)
#define DLIKLNHOENI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DLIKLNHOENI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DLIKLNHOENI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80F770)
#define DLIKLNHOENI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DLIKLNHOENI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80F760)
#define DLIKLNHOENI___INIT_OFFSET UNITYSDK_OFFSET(0x80F740)

inline static constexpr unsigned int DLIKLNHOENI_TypeDefinitionIndex = 14745;

struct alignas(8) DLIKLNHOENI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLIKLNHOENI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLIKLNHOENI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DLIKLNHOENI BCANOAKFKNF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLIKLNHOENI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLIKLNHOENI_BCANOAKFKNF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::DLIKLNHOENI BCANOAKFKNF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DLIKLNHOENI CCPFNEJPEPE)
	{
		return ((::DLIKLNHOENI(*)(::FlatBuffers::ByteBuffer*, ::DLIKLNHOENI))((::PBYTE)hIl2Cpp + DLIKLNHOENI_BCANOAKFKNF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLIKLNHOENI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DLIKLNHOENI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLIKLNHOENI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLIKLNHOENI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLIKLNHOENI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BONGIMLHJBN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BONGIMLHJBN&))((::PBYTE)hIl2Cpp + DLIKLNHOENI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
