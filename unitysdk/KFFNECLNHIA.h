#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ACAMKCMPMOG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KFFNECLNHIA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KFFNECLNHIA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KFFNECLNHIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A97A0)
#define KFFNECLNHIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KFFNECLNHIA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A97E0)
#define KFFNECLNHIA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A9790)
#define KFFNECLNHIA_MABGKJBHKAC_1_OFFSET UNITYSDK_OFFSET(0x145754C0)
#define KFFNECLNHIA_MABGKJBHKAC_OFFSET UNITYSDK_OFFSET(0x14575450)
#define KFFNECLNHIA___INIT_OFFSET UNITYSDK_OFFSET(0x7A9770)

inline static constexpr unsigned int KFFNECLNHIA_TypeDefinitionIndex = 11454;

struct alignas(8) KFFNECLNHIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFNECLNHIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFFNECLNHIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ACAMKCMPMOG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ACAMKCMPMOG&))((::PBYTE)hIl2Cpp + KFFNECLNHIA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFNECLNHIA_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFNECLNHIA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::KFFNECLNHIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFFNECLNHIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFFNECLNHIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KFFNECLNHIA MABGKJBHKAC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFFNECLNHIA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFFNECLNHIA_MABGKJBHKAC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ACAMKCMPMOG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ACAMKCMPMOG&, ::System::Int32&))((::PBYTE)hIl2Cpp + KFFNECLNHIA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KFFNECLNHIA MABGKJBHKAC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KFFNECLNHIA CCPFNEJPEPE)
	{
		return ((::KFFNECLNHIA(*)(::FlatBuffers::ByteBuffer*, ::KFFNECLNHIA))((::PBYTE)hIl2Cpp + KFFNECLNHIA_MABGKJBHKAC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
