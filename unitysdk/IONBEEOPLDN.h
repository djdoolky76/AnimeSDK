#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GAIKGPEFDDA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IONBEEOPLDN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IONBEEOPLDN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IONBEEOPLDN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x849200)
#define IONBEEOPLDN_FOKMDGGBLEJ_1_OFFSET UNITYSDK_OFFSET(0x18244B20)
#define IONBEEOPLDN_FOKMDGGBLEJ_OFFSET UNITYSDK_OFFSET(0x18244A80)
#define IONBEEOPLDN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IONBEEOPLDN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x849240)
#define IONBEEOPLDN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8491F0)
#define IONBEEOPLDN___INIT_OFFSET UNITYSDK_OFFSET(0x8491D0)

inline static constexpr unsigned int IONBEEOPLDN_TypeDefinitionIndex = 16580;

struct alignas(8) IONBEEOPLDN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IONBEEOPLDN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IONBEEOPLDN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GAIKGPEFDDA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GAIKGPEFDDA&))((::PBYTE)hIl2Cpp + IONBEEOPLDN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IONBEEOPLDN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IONBEEOPLDN FOKMDGGBLEJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IONBEEOPLDN CCPFNEJPEPE)
	{
		return ((::IONBEEOPLDN(*)(::FlatBuffers::ByteBuffer*, ::IONBEEOPLDN))((::PBYTE)hIl2Cpp + IONBEEOPLDN_FOKMDGGBLEJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::IONBEEOPLDN FOKMDGGBLEJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IONBEEOPLDN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IONBEEOPLDN_FOKMDGGBLEJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::IONBEEOPLDN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IONBEEOPLDN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IONBEEOPLDN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GAIKGPEFDDA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GAIKGPEFDDA&, ::System::Int32&))((::PBYTE)hIl2Cpp + IONBEEOPLDN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IONBEEOPLDN_ELHEGLOJKPK_OFFSET))(this);
	}
};
