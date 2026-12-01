#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JINDIPACDHM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CFHFCDPAKNE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CFHFCDPAKNE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CFHFCDPAKNE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D2080)
#define CFHFCDPAKNE_GEBMJNPJNCG_1_OFFSET UNITYSDK_OFFSET(0x15289F50)
#define CFHFCDPAKNE_GEBMJNPJNCG_OFFSET UNITYSDK_OFFSET(0x15289EE0)
#define CFHFCDPAKNE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CFHFCDPAKNE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D2070)
#define CFHFCDPAKNE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D20C0)
#define CFHFCDPAKNE___INIT_OFFSET UNITYSDK_OFFSET(0x7D2050)

inline static constexpr unsigned int CFHFCDPAKNE_TypeDefinitionIndex = 15381;

struct alignas(8) CFHFCDPAKNE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFHFCDPAKNE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFHFCDPAKNE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFHFCDPAKNE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CFHFCDPAKNE GEBMJNPJNCG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFHFCDPAKNE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFHFCDPAKNE_GEBMJNPJNCG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::CFHFCDPAKNE GEBMJNPJNCG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CFHFCDPAKNE CCPFNEJPEPE)
	{
		return ((::CFHFCDPAKNE(*)(::FlatBuffers::ByteBuffer*, ::CFHFCDPAKNE))((::PBYTE)hIl2Cpp + CFHFCDPAKNE_GEBMJNPJNCG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JINDIPACDHM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JINDIPACDHM&, ::System::Int32&))((::PBYTE)hIl2Cpp + CFHFCDPAKNE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JINDIPACDHM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JINDIPACDHM&))((::PBYTE)hIl2Cpp + CFHFCDPAKNE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::CFHFCDPAKNE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFHFCDPAKNE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFHFCDPAKNE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFHFCDPAKNE_IGEMJOIFLJN_OFFSET))(this);
	}
};
