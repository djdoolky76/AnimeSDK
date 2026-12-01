#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GKFMALLDEGC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define COMDONAKEFA_BDADCNHBECH_1_OFFSET UNITYSDK_OFFSET(0x149DD650)
#define COMDONAKEFA_BDADCNHBECH_OFFSET UNITYSDK_OFFSET(0x149DD5B0)
#define COMDONAKEFA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define COMDONAKEFA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define COMDONAKEFA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B9620)
#define COMDONAKEFA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define COMDONAKEFA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B9660)
#define COMDONAKEFA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B9610)
#define COMDONAKEFA___INIT_OFFSET UNITYSDK_OFFSET(0x7B95F0)

inline static constexpr unsigned int COMDONAKEFA_TypeDefinitionIndex = 14755;

struct alignas(8) COMDONAKEFA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + COMDONAKEFA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COMDONAKEFA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COMDONAKEFA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::COMDONAKEFA BDADCNHBECH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::COMDONAKEFA CCPFNEJPEPE)
	{
		return ((::COMDONAKEFA(*)(::FlatBuffers::ByteBuffer*, ::COMDONAKEFA))((::PBYTE)hIl2Cpp + COMDONAKEFA_BDADCNHBECH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + COMDONAKEFA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::COMDONAKEFA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COMDONAKEFA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COMDONAKEFA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::COMDONAKEFA BDADCNHBECH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COMDONAKEFA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COMDONAKEFA_BDADCNHBECH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GKFMALLDEGC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GKFMALLDEGC&, ::System::Int32&))((::PBYTE)hIl2Cpp + COMDONAKEFA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GKFMALLDEGC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GKFMALLDEGC&))((::PBYTE)hIl2Cpp + COMDONAKEFA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
