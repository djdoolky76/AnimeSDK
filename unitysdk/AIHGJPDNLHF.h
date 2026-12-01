#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GPMPNOMHNEK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AIHGJPDNLHF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AIHGJPDNLHF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AIHGJPDNLHF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80D8F0)
#define AIHGJPDNLHF_FOLECENCFCK_1_OFFSET UNITYSDK_OFFSET(0x16B0D150)
#define AIHGJPDNLHF_FOLECENCFCK_OFFSET UNITYSDK_OFFSET(0x16B0D050)
#define AIHGJPDNLHF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AIHGJPDNLHF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80D8D0)
#define AIHGJPDNLHF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80D8E0)
#define AIHGJPDNLHF___INIT_OFFSET UNITYSDK_OFFSET(0x80D8B0)

inline static constexpr unsigned int AIHGJPDNLHF_TypeDefinitionIndex = 17961;

struct alignas(8) AIHGJPDNLHF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHGJPDNLHF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIHGJPDNLHF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GPMPNOMHNEK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GPMPNOMHNEK&, ::System::Int32&))((::PBYTE)hIl2Cpp + AIHGJPDNLHF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::AIHGJPDNLHF FOLECENCFCK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AIHGJPDNLHF CCPFNEJPEPE)
	{
		return ((::AIHGJPDNLHF(*)(::FlatBuffers::ByteBuffer*, ::AIHGJPDNLHF))((::PBYTE)hIl2Cpp + AIHGJPDNLHF_FOLECENCFCK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHGJPDNLHF_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHGJPDNLHF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AIHGJPDNLHF FOLECENCFCK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIHGJPDNLHF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIHGJPDNLHF_FOLECENCFCK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::AIHGJPDNLHF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIHGJPDNLHF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIHGJPDNLHF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GPMPNOMHNEK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GPMPNOMHNEK&))((::PBYTE)hIl2Cpp + AIHGJPDNLHF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
