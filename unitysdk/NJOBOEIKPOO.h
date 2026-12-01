#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MLLLLFCDFJE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NJOBOEIKPOO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NJOBOEIKPOO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NJOBOEIKPOO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87EBC0)
#define NJOBOEIKPOO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NJOBOEIKPOO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87EC00)
#define NJOBOEIKPOO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87EBB0)
#define NJOBOEIKPOO_LNJNAJMJGGN_1_OFFSET UNITYSDK_OFFSET(0x1AB7C800)
#define NJOBOEIKPOO_LNJNAJMJGGN_OFFSET UNITYSDK_OFFSET(0x1AB7C790)
#define NJOBOEIKPOO___INIT_OFFSET UNITYSDK_OFFSET(0x87EB90)

inline static constexpr unsigned int NJOBOEIKPOO_TypeDefinitionIndex = 11940;

struct alignas(8) NJOBOEIKPOO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJOBOEIKPOO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJOBOEIKPOO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJOBOEIKPOO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJOBOEIKPOO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NJOBOEIKPOO LNJNAJMJGGN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJOBOEIKPOO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJOBOEIKPOO_LNJNAJMJGGN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::NJOBOEIKPOO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJOBOEIKPOO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJOBOEIKPOO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MLLLLFCDFJE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MLLLLFCDFJE&, ::System::Int32&))((::PBYTE)hIl2Cpp + NJOBOEIKPOO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NJOBOEIKPOO LNJNAJMJGGN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NJOBOEIKPOO CCPFNEJPEPE)
	{
		return ((::NJOBOEIKPOO(*)(::FlatBuffers::ByteBuffer*, ::NJOBOEIKPOO))((::PBYTE)hIl2Cpp + NJOBOEIKPOO_LNJNAJMJGGN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MLLLLFCDFJE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MLLLLFCDFJE&))((::PBYTE)hIl2Cpp + NJOBOEIKPOO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
