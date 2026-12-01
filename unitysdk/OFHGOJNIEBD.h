#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GDHOEMAJKBM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OFHGOJNIEBD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OFHGOJNIEBD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OFHGOJNIEBD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89FB10)
#define OFHGOJNIEBD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OFHGOJNIEBD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89FB50)
#define OFHGOJNIEBD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89FB60)
#define OFHGOJNIEBD_ODKHNLHMAFG_1_OFFSET UNITYSDK_OFFSET(0x1D8083E0)
#define OFHGOJNIEBD_ODKHNLHMAFG_OFFSET UNITYSDK_OFFSET(0x1D808370)
#define OFHGOJNIEBD___INIT_OFFSET UNITYSDK_OFFSET(0x89FAF0)

inline static constexpr unsigned int OFHGOJNIEBD_TypeDefinitionIndex = 15715;

struct alignas(8) OFHGOJNIEBD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFHGOJNIEBD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFHGOJNIEBD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OFHGOJNIEBD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFHGOJNIEBD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFHGOJNIEBD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GDHOEMAJKBM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDHOEMAJKBM&, ::System::Int32&))((::PBYTE)hIl2Cpp + OFHGOJNIEBD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::OFHGOJNIEBD ODKHNLHMAFG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFHGOJNIEBD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFHGOJNIEBD_ODKHNLHMAFG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFHGOJNIEBD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GDHOEMAJKBM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDHOEMAJKBM&))((::PBYTE)hIl2Cpp + OFHGOJNIEBD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFHGOJNIEBD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OFHGOJNIEBD ODKHNLHMAFG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OFHGOJNIEBD CCPFNEJPEPE)
	{
		return ((::OFHGOJNIEBD(*)(::FlatBuffers::ByteBuffer*, ::OFHGOJNIEBD))((::PBYTE)hIl2Cpp + OFHGOJNIEBD_ODKHNLHMAFG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
