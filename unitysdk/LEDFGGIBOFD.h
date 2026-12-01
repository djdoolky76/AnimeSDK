#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EJFHHNCHFCM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LEDFGGIBOFD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LEDFGGIBOFD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LEDFGGIBOFD_EPPOAOPACPL_1_OFFSET UNITYSDK_OFFSET(0x18071220)
#define LEDFGGIBOFD_EPPOAOPACPL_OFFSET UNITYSDK_OFFSET(0x18071160)
#define LEDFGGIBOFD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x842EA0)
#define LEDFGGIBOFD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LEDFGGIBOFD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x842E90)
#define LEDFGGIBOFD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x842EE0)
#define LEDFGGIBOFD___INIT_OFFSET UNITYSDK_OFFSET(0x842E70)

inline static constexpr unsigned int LEDFGGIBOFD_TypeDefinitionIndex = 11363;

struct alignas(8) LEDFGGIBOFD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDFGGIBOFD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEDFGGIBOFD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EJFHHNCHFCM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EJFHHNCHFCM&))((::PBYTE)hIl2Cpp + LEDFGGIBOFD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EJFHHNCHFCM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EJFHHNCHFCM&, ::System::Int32&))((::PBYTE)hIl2Cpp + LEDFGGIBOFD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::LEDFGGIBOFD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LEDFGGIBOFD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEDFGGIBOFD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LEDFGGIBOFD EPPOAOPACPL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LEDFGGIBOFD CCPFNEJPEPE)
	{
		return ((::LEDFGGIBOFD(*)(::FlatBuffers::ByteBuffer*, ::LEDFGGIBOFD))((::PBYTE)hIl2Cpp + LEDFGGIBOFD_EPPOAOPACPL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDFGGIBOFD_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDFGGIBOFD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LEDFGGIBOFD EPPOAOPACPL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LEDFGGIBOFD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEDFGGIBOFD_EPPOAOPACPL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
