#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IMCJOPJFDPG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KEMFGFJCCLG_BOAEFLDKFEM_1_OFFSET UNITYSDK_OFFSET(0x163869E0)
#define KEMFGFJCCLG_BOAEFLDKFEM_OFFSET UNITYSDK_OFFSET(0x16386970)
#define KEMFGFJCCLG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KEMFGFJCCLG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KEMFGFJCCLG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FB4D0)
#define KEMFGFJCCLG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KEMFGFJCCLG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FB4C0)
#define KEMFGFJCCLG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FB4B0)
#define KEMFGFJCCLG___INIT_OFFSET UNITYSDK_OFFSET(0x7FB490)

inline static constexpr unsigned int KEMFGFJCCLG_TypeDefinitionIndex = 16664;

struct alignas(8) KEMFGFJCCLG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEMFGFJCCLG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEMFGFJCCLG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEMFGFJCCLG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IMCJOPJFDPG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IMCJOPJFDPG&))((::PBYTE)hIl2Cpp + KEMFGFJCCLG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEMFGFJCCLG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KEMFGFJCCLG BOAEFLDKFEM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KEMFGFJCCLG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEMFGFJCCLG_BOAEFLDKFEM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IMCJOPJFDPG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IMCJOPJFDPG&, ::System::Int32&))((::PBYTE)hIl2Cpp + KEMFGFJCCLG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::KEMFGFJCCLG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KEMFGFJCCLG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEMFGFJCCLG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KEMFGFJCCLG BOAEFLDKFEM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KEMFGFJCCLG CCPFNEJPEPE)
	{
		return ((::KEMFGFJCCLG(*)(::FlatBuffers::ByteBuffer*, ::KEMFGFJCCLG))((::PBYTE)hIl2Cpp + KEMFGFJCCLG_BOAEFLDKFEM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
