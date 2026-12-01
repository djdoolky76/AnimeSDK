#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DAHFCMLFELD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GNIJHLAJMDK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GNIJHLAJMDK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GNIJHLAJMDK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8287A0)
#define GNIJHLAJMDK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GNIJHLAJMDK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x828790)
#define GNIJHLAJMDK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x828780)
#define GNIJHLAJMDK_PPHLEFFENIL_1_OFFSET UNITYSDK_OFFSET(0x176EFED0)
#define GNIJHLAJMDK_PPHLEFFENIL_OFFSET UNITYSDK_OFFSET(0x176EFE60)
#define GNIJHLAJMDK___INIT_OFFSET UNITYSDK_OFFSET(0x828760)

inline static constexpr unsigned int GNIJHLAJMDK_TypeDefinitionIndex = 18055;

struct alignas(8) GNIJHLAJMDK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIJHLAJMDK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNIJHLAJMDK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIJHLAJMDK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DAHFCMLFELD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DAHFCMLFELD&, ::System::Int32&))((::PBYTE)hIl2Cpp + GNIJHLAJMDK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GNIJHLAJMDK PPHLEFFENIL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNIJHLAJMDK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNIJHLAJMDK_PPHLEFFENIL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::GNIJHLAJMDK PPHLEFFENIL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GNIJHLAJMDK CCPFNEJPEPE)
	{
		return ((::GNIJHLAJMDK(*)(::FlatBuffers::ByteBuffer*, ::GNIJHLAJMDK))((::PBYTE)hIl2Cpp + GNIJHLAJMDK_PPHLEFFENIL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DAHFCMLFELD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DAHFCMLFELD&))((::PBYTE)hIl2Cpp + GNIJHLAJMDK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::GNIJHLAJMDK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNIJHLAJMDK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNIJHLAJMDK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIJHLAJMDK_ELHEGLOJKPK_OFFSET))(this);
	}
};
