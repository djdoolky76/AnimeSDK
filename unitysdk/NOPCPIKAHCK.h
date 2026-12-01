#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LHPEPCNNKPD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NOPCPIKAHCK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NOPCPIKAHCK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NOPCPIKAHCK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87EED0)
#define NOPCPIKAHCK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NOPCPIKAHCK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87EEB0)
#define NOPCPIKAHCK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87EEC0)
#define NOPCPIKAHCK_PADHLHJLMFC_1_OFFSET UNITYSDK_OFFSET(0x1AB81280)
#define NOPCPIKAHCK_PADHLHJLMFC_OFFSET UNITYSDK_OFFSET(0x1AB81180)
#define NOPCPIKAHCK___INIT_OFFSET UNITYSDK_OFFSET(0x87EE90)

inline static constexpr unsigned int NOPCPIKAHCK_TypeDefinitionIndex = 14749;

struct alignas(8) NOPCPIKAHCK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOPCPIKAHCK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOPCPIKAHCK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LHPEPCNNKPD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LHPEPCNNKPD&, ::System::Int32&))((::PBYTE)hIl2Cpp + NOPCPIKAHCK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LHPEPCNNKPD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LHPEPCNNKPD&))((::PBYTE)hIl2Cpp + NOPCPIKAHCK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NOPCPIKAHCK PADHLHJLMFC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NOPCPIKAHCK CCPFNEJPEPE)
	{
		return ((::NOPCPIKAHCK(*)(::FlatBuffers::ByteBuffer*, ::NOPCPIKAHCK))((::PBYTE)hIl2Cpp + NOPCPIKAHCK_PADHLHJLMFC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOPCPIKAHCK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOPCPIKAHCK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NOPCPIKAHCK PADHLHJLMFC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOPCPIKAHCK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOPCPIKAHCK_PADHLHJLMFC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::NOPCPIKAHCK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOPCPIKAHCK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOPCPIKAHCK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
