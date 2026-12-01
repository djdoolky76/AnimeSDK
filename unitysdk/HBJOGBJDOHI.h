#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PDGGICDIPLG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HBJOGBJDOHI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HBJOGBJDOHI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HBJOGBJDOHI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A79C0)
#define HBJOGBJDOHI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HBJOGBJDOHI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A7A10)
#define HBJOGBJDOHI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A7A00)
#define HBJOGBJDOHI_JBKBGOCKKKP_1_OFFSET UNITYSDK_OFFSET(0x14547550)
#define HBJOGBJDOHI_JBKBGOCKKKP_OFFSET UNITYSDK_OFFSET(0x145484A0)
#define HBJOGBJDOHI___INIT_OFFSET UNITYSDK_OFFSET(0x7A79A0)

inline static constexpr unsigned int HBJOGBJDOHI_TypeDefinitionIndex = 16156;

struct alignas(8) HBJOGBJDOHI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJOGBJDOHI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBJOGBJDOHI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::HBJOGBJDOHI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HBJOGBJDOHI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBJOGBJDOHI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJOGBJDOHI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HBJOGBJDOHI JBKBGOCKKKP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HBJOGBJDOHI CCPFNEJPEPE)
	{
		return ((::HBJOGBJDOHI(*)(::FlatBuffers::ByteBuffer*, ::HBJOGBJDOHI))((::PBYTE)hIl2Cpp + HBJOGBJDOHI_JBKBGOCKKKP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJOGBJDOHI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PDGGICDIPLG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PDGGICDIPLG&, ::System::Int32&))((::PBYTE)hIl2Cpp + HBJOGBJDOHI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PDGGICDIPLG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PDGGICDIPLG&))((::PBYTE)hIl2Cpp + HBJOGBJDOHI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HBJOGBJDOHI JBKBGOCKKKP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HBJOGBJDOHI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HBJOGBJDOHI_JBKBGOCKKKP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
