#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HAKKHPHLGBC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GLEBIOLCMOO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GLEBIOLCMOO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GLEBIOLCMOO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83FC30)
#define GLEBIOLCMOO_FOJBBIOEMNP_1_OFFSET UNITYSDK_OFFSET(0x17FAFBD0)
#define GLEBIOLCMOO_FOJBBIOEMNP_OFFSET UNITYSDK_OFFSET(0x17FAFB60)
#define GLEBIOLCMOO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GLEBIOLCMOO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83FC20)
#define GLEBIOLCMOO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83FC10)
#define GLEBIOLCMOO___INIT_OFFSET UNITYSDK_OFFSET(0x83FBF0)

inline static constexpr unsigned int GLEBIOLCMOO_TypeDefinitionIndex = 10090;

struct alignas(8) GLEBIOLCMOO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLEBIOLCMOO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLEBIOLCMOO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLEBIOLCMOO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HAKKHPHLGBC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HAKKHPHLGBC&))((::PBYTE)hIl2Cpp + GLEBIOLCMOO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GLEBIOLCMOO FOJBBIOEMNP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GLEBIOLCMOO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLEBIOLCMOO_FOJBBIOEMNP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::GLEBIOLCMOO FOJBBIOEMNP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GLEBIOLCMOO CCPFNEJPEPE)
	{
		return ((::GLEBIOLCMOO(*)(::FlatBuffers::ByteBuffer*, ::GLEBIOLCMOO))((::PBYTE)hIl2Cpp + GLEBIOLCMOO_FOJBBIOEMNP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HAKKHPHLGBC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HAKKHPHLGBC&, ::System::Int32&))((::PBYTE)hIl2Cpp + GLEBIOLCMOO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLEBIOLCMOO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::GLEBIOLCMOO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GLEBIOLCMOO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLEBIOLCMOO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
