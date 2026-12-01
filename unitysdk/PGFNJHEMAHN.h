#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IMJKIMJCNMG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PGFNJHEMAHN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PGFNJHEMAHN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PGFNJHEMAHN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D6690)
#define PGFNJHEMAHN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PGFNJHEMAHN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8D6670)
#define PGFNJHEMAHN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D6680)
#define PGFNJHEMAHN_OIDCMGNIBOO_1_OFFSET UNITYSDK_OFFSET(0x1E0DA530)
#define PGFNJHEMAHN_OIDCMGNIBOO_OFFSET UNITYSDK_OFFSET(0x1E0DA4C0)
#define PGFNJHEMAHN___INIT_OFFSET UNITYSDK_OFFSET(0x8D6650)

inline static constexpr unsigned int PGFNJHEMAHN_TypeDefinitionIndex = 11554;

struct alignas(8) PGFNJHEMAHN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGFNJHEMAHN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGFNJHEMAHN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IMJKIMJCNMG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IMJKIMJCNMG&))((::PBYTE)hIl2Cpp + PGFNJHEMAHN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PGFNJHEMAHN OIDCMGNIBOO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PGFNJHEMAHN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGFNJHEMAHN_OIDCMGNIBOO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IMJKIMJCNMG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IMJKIMJCNMG&, ::System::Int32&))((::PBYTE)hIl2Cpp + PGFNJHEMAHN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGFNJHEMAHN_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGFNJHEMAHN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::PGFNJHEMAHN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PGFNJHEMAHN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGFNJHEMAHN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PGFNJHEMAHN OIDCMGNIBOO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PGFNJHEMAHN CCPFNEJPEPE)
	{
		return ((::PGFNJHEMAHN(*)(::FlatBuffers::ByteBuffer*, ::PGFNJHEMAHN))((::PBYTE)hIl2Cpp + PGFNJHEMAHN_OIDCMGNIBOO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
