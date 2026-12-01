#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DEANJGIHGFC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GPKFPCMKLJL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GPKFPCMKLJL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GPKFPCMKLJL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x79B980)
#define GPKFPCMKLJL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GPKFPCMKLJL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x79B960)
#define GPKFPCMKLJL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x79B970)
#define GPKFPCMKLJL_MCIGOKOAPBM_1_OFFSET UNITYSDK_OFFSET(0x141C4940)
#define GPKFPCMKLJL_MCIGOKOAPBM_OFFSET UNITYSDK_OFFSET(0x141C48D0)
#define GPKFPCMKLJL___INIT_OFFSET UNITYSDK_OFFSET(0x79B940)

inline static constexpr unsigned int GPKFPCMKLJL_TypeDefinitionIndex = 13125;

struct alignas(8) GPKFPCMKLJL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPKFPCMKLJL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPKFPCMKLJL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GPKFPCMKLJL MCIGOKOAPBM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPKFPCMKLJL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPKFPCMKLJL_MCIGOKOAPBM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DEANJGIHGFC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DEANJGIHGFC&))((::PBYTE)hIl2Cpp + GPKFPCMKLJL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPKFPCMKLJL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DEANJGIHGFC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DEANJGIHGFC&, ::System::Int32&))((::PBYTE)hIl2Cpp + GPKFPCMKLJL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPKFPCMKLJL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::GPKFPCMKLJL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPKFPCMKLJL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPKFPCMKLJL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GPKFPCMKLJL MCIGOKOAPBM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GPKFPCMKLJL CCPFNEJPEPE)
	{
		return ((::GPKFPCMKLJL(*)(::FlatBuffers::ByteBuffer*, ::GPKFPCMKLJL))((::PBYTE)hIl2Cpp + GPKFPCMKLJL_MCIGOKOAPBM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
