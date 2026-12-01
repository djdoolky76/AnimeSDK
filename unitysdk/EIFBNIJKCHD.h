#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ODLGJOJGFPE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EIFBNIJKCHD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EIFBNIJKCHD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EIFBNIJKCHD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x807570)
#define EIFBNIJKCHD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EIFBNIJKCHD_HHFGNEAMPAH_1_OFFSET UNITYSDK_OFFSET(0x168B0230)
#define EIFBNIJKCHD_HHFGNEAMPAH_OFFSET UNITYSDK_OFFSET(0x168AFF30)
#define EIFBNIJKCHD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x807550)
#define EIFBNIJKCHD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x807560)
#define EIFBNIJKCHD___INIT_OFFSET UNITYSDK_OFFSET(0x807530)

inline static constexpr unsigned int EIFBNIJKCHD_TypeDefinitionIndex = 11563;

struct alignas(8) EIFBNIJKCHD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFBNIJKCHD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIFBNIJKCHD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EIFBNIJKCHD HHFGNEAMPAH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EIFBNIJKCHD CCPFNEJPEPE)
	{
		return ((::EIFBNIJKCHD(*)(::FlatBuffers::ByteBuffer*, ::EIFBNIJKCHD))((::PBYTE)hIl2Cpp + EIFBNIJKCHD_HHFGNEAMPAH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFBNIJKCHD_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ODLGJOJGFPE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ODLGJOJGFPE&, ::System::Int32&))((::PBYTE)hIl2Cpp + EIFBNIJKCHD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFBNIJKCHD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ODLGJOJGFPE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ODLGJOJGFPE&))((::PBYTE)hIl2Cpp + EIFBNIJKCHD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::EIFBNIJKCHD HHFGNEAMPAH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EIFBNIJKCHD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIFBNIJKCHD_HHFGNEAMPAH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::EIFBNIJKCHD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EIFBNIJKCHD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EIFBNIJKCHD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
