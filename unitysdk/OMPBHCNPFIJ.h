#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HBLHOCHNGFL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OMPBHCNPFIJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OMPBHCNPFIJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OMPBHCNPFIJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93D230)
#define OMPBHCNPFIJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OMPBHCNPFIJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x93D270)
#define OMPBHCNPFIJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93D280)
#define OMPBHCNPFIJ_PGPLANONLFN_1_OFFSET UNITYSDK_OFFSET(0x1EDBA520)
#define OMPBHCNPFIJ_PGPLANONLFN_OFFSET UNITYSDK_OFFSET(0x1EDBA480)
#define OMPBHCNPFIJ___INIT_OFFSET UNITYSDK_OFFSET(0x93D210)

inline static constexpr unsigned int OMPBHCNPFIJ_TypeDefinitionIndex = 11355;

struct alignas(8) OMPBHCNPFIJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPBHCNPFIJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMPBHCNPFIJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OMPBHCNPFIJ PGPLANONLFN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OMPBHCNPFIJ CCPFNEJPEPE)
	{
		return ((::OMPBHCNPFIJ(*)(::FlatBuffers::ByteBuffer*, ::OMPBHCNPFIJ))((::PBYTE)hIl2Cpp + OMPBHCNPFIJ_PGPLANONLFN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::OMPBHCNPFIJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OMPBHCNPFIJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMPBHCNPFIJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OMPBHCNPFIJ PGPLANONLFN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OMPBHCNPFIJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMPBHCNPFIJ_PGPLANONLFN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPBHCNPFIJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HBLHOCHNGFL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HBLHOCHNGFL&, ::System::Int32&))((::PBYTE)hIl2Cpp + OMPBHCNPFIJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPBHCNPFIJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HBLHOCHNGFL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HBLHOCHNGFL&))((::PBYTE)hIl2Cpp + OMPBHCNPFIJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
