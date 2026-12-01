#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MLJDAIDDPEF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GDOJJMOFBHC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GDOJJMOFBHC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GDOJJMOFBHC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x864780)
#define GDOJJMOFBHC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDOJJMOFBHC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x864770)
#define GDOJJMOFBHC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8647C0)
#define GDOJJMOFBHC_MCLNAJCGAIM_1_OFFSET UNITYSDK_OFFSET(0x1904CD40)
#define GDOJJMOFBHC_MCLNAJCGAIM_OFFSET UNITYSDK_OFFSET(0x1904CCA0)
#define GDOJJMOFBHC___INIT_OFFSET UNITYSDK_OFFSET(0x864750)

inline static constexpr unsigned int GDOJJMOFBHC_TypeDefinitionIndex = 11395;

struct alignas(8) GDOJJMOFBHC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOJJMOFBHC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDOJJMOFBHC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MLJDAIDDPEF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MLJDAIDDPEF&, ::System::Int32&))((::PBYTE)hIl2Cpp + GDOJJMOFBHC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GDOJJMOFBHC MCLNAJCGAIM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GDOJJMOFBHC CCPFNEJPEPE)
	{
		return ((::GDOJJMOFBHC(*)(::FlatBuffers::ByteBuffer*, ::GDOJJMOFBHC))((::PBYTE)hIl2Cpp + GDOJJMOFBHC_MCLNAJCGAIM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::GDOJJMOFBHC MCLNAJCGAIM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDOJJMOFBHC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDOJJMOFBHC_MCLNAJCGAIM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GDOJJMOFBHC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDOJJMOFBHC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDOJJMOFBHC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOJJMOFBHC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MLJDAIDDPEF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MLJDAIDDPEF&))((::PBYTE)hIl2Cpp + GDOJJMOFBHC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOJJMOFBHC_ELHEGLOJKPK_OFFSET))(this);
	}
};
