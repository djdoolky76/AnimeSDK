#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FFCEMABGCGG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PAHDPGECGIJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PAHDPGECGIJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PAHDPGECGIJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87F600)
#define PAHDPGECGIJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PAHDPGECGIJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87F650)
#define PAHDPGECGIJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87F640)
#define PAHDPGECGIJ_PDKIJGBHLDB_1_OFFSET UNITYSDK_OFFSET(0x1AB90CB0)
#define PAHDPGECGIJ_PDKIJGBHLDB_OFFSET UNITYSDK_OFFSET(0x1AB90C40)
#define PAHDPGECGIJ___INIT_OFFSET UNITYSDK_OFFSET(0x87F5E0)

inline static constexpr unsigned int PAHDPGECGIJ_TypeDefinitionIndex = 17291;

struct alignas(8) PAHDPGECGIJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHDPGECGIJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAHDPGECGIJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHDPGECGIJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PAHDPGECGIJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PAHDPGECGIJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAHDPGECGIJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PAHDPGECGIJ PDKIJGBHLDB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PAHDPGECGIJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAHDPGECGIJ_PDKIJGBHLDB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHDPGECGIJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FFCEMABGCGG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FFCEMABGCGG&))((::PBYTE)hIl2Cpp + PAHDPGECGIJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PAHDPGECGIJ PDKIJGBHLDB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PAHDPGECGIJ CCPFNEJPEPE)
	{
		return ((::PAHDPGECGIJ(*)(::FlatBuffers::ByteBuffer*, ::PAHDPGECGIJ))((::PBYTE)hIl2Cpp + PAHDPGECGIJ_PDKIJGBHLDB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FFCEMABGCGG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FFCEMABGCGG&, ::System::Int32&))((::PBYTE)hIl2Cpp + PAHDPGECGIJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
