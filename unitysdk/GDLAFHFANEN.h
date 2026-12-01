#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HOFNNIANEIG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GDLAFHFANEN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GDLAFHFANEN_EKLLANBEFKE_1_OFFSET UNITYSDK_OFFSET(0x1589AD40)
#define GDLAFHFANEN_EKLLANBEFKE_OFFSET UNITYSDK_OFFSET(0x1589ACD0)
#define GDLAFHFANEN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GDLAFHFANEN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E28E0)
#define GDLAFHFANEN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDLAFHFANEN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E2920)
#define GDLAFHFANEN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E28D0)
#define GDLAFHFANEN___INIT_OFFSET UNITYSDK_OFFSET(0x7E28B0)

inline static constexpr unsigned int GDLAFHFANEN_TypeDefinitionIndex = 13296;

struct alignas(8) GDLAFHFANEN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDLAFHFANEN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDLAFHFANEN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDLAFHFANEN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GDLAFHFANEN EKLLANBEFKE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDLAFHFANEN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDLAFHFANEN_EKLLANBEFKE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GDLAFHFANEN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDLAFHFANEN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDLAFHFANEN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GDLAFHFANEN EKLLANBEFKE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GDLAFHFANEN CCPFNEJPEPE)
	{
		return ((::GDLAFHFANEN(*)(::FlatBuffers::ByteBuffer*, ::GDLAFHFANEN))((::PBYTE)hIl2Cpp + GDLAFHFANEN_EKLLANBEFKE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HOFNNIANEIG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOFNNIANEIG&))((::PBYTE)hIl2Cpp + GDLAFHFANEN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDLAFHFANEN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HOFNNIANEIG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOFNNIANEIG&, ::System::Int32&))((::PBYTE)hIl2Cpp + GDLAFHFANEN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
