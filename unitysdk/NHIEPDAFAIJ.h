#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MKOKNKGOPOC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NHIEPDAFAIJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NHIEPDAFAIJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NHIEPDAFAIJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93CBC0)
#define NHIEPDAFAIJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NHIEPDAFAIJ_HFFJOALEAIE_1_OFFSET UNITYSDK_OFFSET(0x1EDA9940)
#define NHIEPDAFAIJ_HFFJOALEAIE_OFFSET UNITYSDK_OFFSET(0x1EDA9740)
#define NHIEPDAFAIJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x93CC00)
#define NHIEPDAFAIJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93CBB0)
#define NHIEPDAFAIJ___INIT_OFFSET UNITYSDK_OFFSET(0x93CB90)

inline static constexpr unsigned int NHIEPDAFAIJ_TypeDefinitionIndex = 14712;

struct alignas(8) NHIEPDAFAIJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIEPDAFAIJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHIEPDAFAIJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MKOKNKGOPOC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MKOKNKGOPOC&))((::PBYTE)hIl2Cpp + NHIEPDAFAIJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIEPDAFAIJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIEPDAFAIJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NHIEPDAFAIJ HFFJOALEAIE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NHIEPDAFAIJ CCPFNEJPEPE)
	{
		return ((::NHIEPDAFAIJ(*)(::FlatBuffers::ByteBuffer*, ::NHIEPDAFAIJ))((::PBYTE)hIl2Cpp + NHIEPDAFAIJ_HFFJOALEAIE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::NHIEPDAFAIJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHIEPDAFAIJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHIEPDAFAIJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MKOKNKGOPOC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MKOKNKGOPOC&, ::System::Int32&))((::PBYTE)hIl2Cpp + NHIEPDAFAIJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NHIEPDAFAIJ HFFJOALEAIE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHIEPDAFAIJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHIEPDAFAIJ_HFFJOALEAIE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
