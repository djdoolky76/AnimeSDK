#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ELEDDKCHHOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JFPHFDDGMLM_DHNOELKNAFC_1_OFFSET UNITYSDK_OFFSET(0x17821FA0)
#define JFPHFDDGMLM_DHNOELKNAFC_OFFSET UNITYSDK_OFFSET(0x17821F30)
#define JFPHFDDGMLM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JFPHFDDGMLM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JFPHFDDGMLM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82D8C0)
#define JFPHFDDGMLM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JFPHFDDGMLM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82D8A0)
#define JFPHFDDGMLM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82D8B0)
#define JFPHFDDGMLM___INIT_OFFSET UNITYSDK_OFFSET(0x82D880)

inline static constexpr unsigned int JFPHFDDGMLM_TypeDefinitionIndex = 11952;

struct alignas(8) JFPHFDDGMLM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFPHFDDGMLM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFPHFDDGMLM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JFPHFDDGMLM DHNOELKNAFC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JFPHFDDGMLM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFPHFDDGMLM_DHNOELKNAFC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFPHFDDGMLM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ELEDDKCHHOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ELEDDKCHHOH&))((::PBYTE)hIl2Cpp + JFPHFDDGMLM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ELEDDKCHHOH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ELEDDKCHHOH&, ::System::Int32&))((::PBYTE)hIl2Cpp + JFPHFDDGMLM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFPHFDDGMLM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JFPHFDDGMLM DHNOELKNAFC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JFPHFDDGMLM CCPFNEJPEPE)
	{
		return ((::JFPHFDDGMLM(*)(::FlatBuffers::ByteBuffer*, ::JFPHFDDGMLM))((::PBYTE)hIl2Cpp + JFPHFDDGMLM_DHNOELKNAFC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::JFPHFDDGMLM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JFPHFDDGMLM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFPHFDDGMLM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
