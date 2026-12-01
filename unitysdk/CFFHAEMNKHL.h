#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LCOHGMKBKIN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CFFHAEMNKHL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CFFHAEMNKHL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CFFHAEMNKHL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8149C0)
#define CFFHAEMNKHL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CFFHAEMNKHL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8149B0)
#define CFFHAEMNKHL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8149A0)
#define CFFHAEMNKHL_KFFJMHCJBDD_1_OFFSET UNITYSDK_OFFSET(0x16CECCC0)
#define CFFHAEMNKHL_KFFJMHCJBDD_OFFSET UNITYSDK_OFFSET(0x16CECC20)
#define CFFHAEMNKHL___INIT_OFFSET UNITYSDK_OFFSET(0x814980)

inline static constexpr unsigned int CFFHAEMNKHL_TypeDefinitionIndex = 9886;

struct alignas(8) CFFHAEMNKHL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFHAEMNKHL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFFHAEMNKHL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFHAEMNKHL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFHAEMNKHL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LCOHGMKBKIN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LCOHGMKBKIN&, ::System::Int32&))((::PBYTE)hIl2Cpp + CFFHAEMNKHL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::CFFHAEMNKHL KFFJMHCJBDD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CFFHAEMNKHL CCPFNEJPEPE)
	{
		return ((::CFFHAEMNKHL(*)(::FlatBuffers::ByteBuffer*, ::CFFHAEMNKHL))((::PBYTE)hIl2Cpp + CFFHAEMNKHL_KFFJMHCJBDD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LCOHGMKBKIN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LCOHGMKBKIN&))((::PBYTE)hIl2Cpp + CFFHAEMNKHL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CFFHAEMNKHL KFFJMHCJBDD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFFHAEMNKHL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFFHAEMNKHL_KFFJMHCJBDD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CFFHAEMNKHL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFFHAEMNKHL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFFHAEMNKHL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
