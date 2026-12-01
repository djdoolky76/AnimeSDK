#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NPHLPNLLAFB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NJOCOMAEAMH_DGCHBGELEMP_1_OFFSET UNITYSDK_OFFSET(0x1D541DB0)
#define NJOCOMAEAMH_DGCHBGELEMP_OFFSET UNITYSDK_OFFSET(0x1D541BF0)
#define NJOCOMAEAMH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NJOCOMAEAMH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NJOCOMAEAMH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89C420)
#define NJOCOMAEAMH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NJOCOMAEAMH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89C460)
#define NJOCOMAEAMH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89C470)
#define NJOCOMAEAMH___INIT_OFFSET UNITYSDK_OFFSET(0x89C400)

inline static constexpr unsigned int NJOCOMAEAMH_TypeDefinitionIndex = 16381;

struct alignas(8) NJOCOMAEAMH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJOCOMAEAMH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJOCOMAEAMH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NJOCOMAEAMH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJOCOMAEAMH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJOCOMAEAMH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NPHLPNLLAFB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPHLPNLLAFB&))((::PBYTE)hIl2Cpp + NJOCOMAEAMH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJOCOMAEAMH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NJOCOMAEAMH DGCHBGELEMP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NJOCOMAEAMH CCPFNEJPEPE)
	{
		return ((::NJOCOMAEAMH(*)(::FlatBuffers::ByteBuffer*, ::NJOCOMAEAMH))((::PBYTE)hIl2Cpp + NJOCOMAEAMH_DGCHBGELEMP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NPHLPNLLAFB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPHLPNLLAFB&, ::System::Int32&))((::PBYTE)hIl2Cpp + NJOCOMAEAMH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NJOCOMAEAMH DGCHBGELEMP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJOCOMAEAMH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJOCOMAEAMH_DGCHBGELEMP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJOCOMAEAMH_IGEMJOIFLJN_OFFSET))(this);
	}
};
