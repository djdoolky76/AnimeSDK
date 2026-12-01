#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MEMKNLNCDFH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MJJFIMEPBIF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MJJFIMEPBIF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MJJFIMEPBIF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x934F50)
#define MJJFIMEPBIF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MJJFIMEPBIF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x934F40)
#define MJJFIMEPBIF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x934F90)
#define MJJFIMEPBIF_JPILKAHLLMF_1_OFFSET UNITYSDK_OFFSET(0x1EB2E7F0)
#define MJJFIMEPBIF_JPILKAHLLMF_OFFSET UNITYSDK_OFFSET(0x1EB2E550)
#define MJJFIMEPBIF___INIT_OFFSET UNITYSDK_OFFSET(0x934F20)

inline static constexpr unsigned int MJJFIMEPBIF_TypeDefinitionIndex = 14793;

struct alignas(8) MJJFIMEPBIF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJJFIMEPBIF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJJFIMEPBIF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MJJFIMEPBIF JPILKAHLLMF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MJJFIMEPBIF CCPFNEJPEPE)
	{
		return ((::MJJFIMEPBIF(*)(::FlatBuffers::ByteBuffer*, ::MJJFIMEPBIF))((::PBYTE)hIl2Cpp + MJJFIMEPBIF_JPILKAHLLMF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MEMKNLNCDFH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MEMKNLNCDFH&))((::PBYTE)hIl2Cpp + MJJFIMEPBIF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MEMKNLNCDFH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MEMKNLNCDFH&, ::System::Int32&))((::PBYTE)hIl2Cpp + MJJFIMEPBIF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MJJFIMEPBIF JPILKAHLLMF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MJJFIMEPBIF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJJFIMEPBIF_JPILKAHLLMF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJJFIMEPBIF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::MJJFIMEPBIF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MJJFIMEPBIF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJJFIMEPBIF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJJFIMEPBIF_IGEMJOIFLJN_OFFSET))(this);
	}
};
