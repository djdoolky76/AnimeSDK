#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HEPKMHHBNBH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IFPGNCPJADG_EIBMCALNION_1_OFFSET UNITYSDK_OFFSET(0x14555650)
#define IFPGNCPJADG_EIBMCALNION_OFFSET UNITYSDK_OFFSET(0x145555E0)
#define IFPGNCPJADG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IFPGNCPJADG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IFPGNCPJADG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A8660)
#define IFPGNCPJADG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IFPGNCPJADG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A8640)
#define IFPGNCPJADG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A8650)
#define IFPGNCPJADG___INIT_OFFSET UNITYSDK_OFFSET(0x7A8620)

inline static constexpr unsigned int IFPGNCPJADG_TypeDefinitionIndex = 10660;

struct alignas(8) IFPGNCPJADG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFPGNCPJADG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFPGNCPJADG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HEPKMHHBNBH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HEPKMHHBNBH&, ::System::Int32&))((::PBYTE)hIl2Cpp + IFPGNCPJADG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFPGNCPJADG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IFPGNCPJADG EIBMCALNION(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFPGNCPJADG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFPGNCPJADG_EIBMCALNION_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::IFPGNCPJADG EIBMCALNION_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IFPGNCPJADG CCPFNEJPEPE)
	{
		return ((::IFPGNCPJADG(*)(::FlatBuffers::ByteBuffer*, ::IFPGNCPJADG))((::PBYTE)hIl2Cpp + IFPGNCPJADG_EIBMCALNION_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HEPKMHHBNBH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HEPKMHHBNBH&))((::PBYTE)hIl2Cpp + IFPGNCPJADG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFPGNCPJADG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::IFPGNCPJADG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFPGNCPJADG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFPGNCPJADG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
