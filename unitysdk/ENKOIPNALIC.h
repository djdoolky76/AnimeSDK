#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CNGFHJEBNGD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ENKOIPNALIC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ENKOIPNALIC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ENKOIPNALIC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x831E90)
#define ENKOIPNALIC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ENKOIPNALIC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x831E70)
#define ENKOIPNALIC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x831E80)
#define ENKOIPNALIC_LOECBOOPENL_1_OFFSET UNITYSDK_OFFSET(0x1798F960)
#define ENKOIPNALIC_LOECBOOPENL_OFFSET UNITYSDK_OFFSET(0x1798F8F0)
#define ENKOIPNALIC___INIT_OFFSET UNITYSDK_OFFSET(0x831E50)

inline static constexpr unsigned int ENKOIPNALIC_TypeDefinitionIndex = 14248;

struct alignas(8) ENKOIPNALIC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKOIPNALIC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENKOIPNALIC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CNGFHJEBNGD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CNGFHJEBNGD&, ::System::Int32&))((::PBYTE)hIl2Cpp + ENKOIPNALIC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKOIPNALIC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ENKOIPNALIC LOECBOOPENL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENKOIPNALIC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENKOIPNALIC_LOECBOOPENL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::ENKOIPNALIC LOECBOOPENL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ENKOIPNALIC CCPFNEJPEPE)
	{
		return ((::ENKOIPNALIC(*)(::FlatBuffers::ByteBuffer*, ::ENKOIPNALIC))((::PBYTE)hIl2Cpp + ENKOIPNALIC_LOECBOOPENL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKOIPNALIC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CNGFHJEBNGD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CNGFHJEBNGD&))((::PBYTE)hIl2Cpp + ENKOIPNALIC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::ENKOIPNALIC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENKOIPNALIC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENKOIPNALIC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
