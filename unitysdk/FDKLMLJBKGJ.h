#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HGJNEGCGIBG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FDKLMLJBKGJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FDKLMLJBKGJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FDKLMLJBKGJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D7940)
#define FDKLMLJBKGJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FDKLMLJBKGJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D7920)
#define FDKLMLJBKGJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D7930)
#define FDKLMLJBKGJ_KCPIIMHAJPL_1_OFFSET UNITYSDK_OFFSET(0x1536C240)
#define FDKLMLJBKGJ_KCPIIMHAJPL_OFFSET UNITYSDK_OFFSET(0x1536C1E0)
#define FDKLMLJBKGJ___INIT_OFFSET UNITYSDK_OFFSET(0x7D7900)

inline static constexpr unsigned int FDKLMLJBKGJ_TypeDefinitionIndex = 13542;

struct alignas(8) FDKLMLJBKGJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDKLMLJBKGJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDKLMLJBKGJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HGJNEGCGIBG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HGJNEGCGIBG&, ::System::Int32&))((::PBYTE)hIl2Cpp + FDKLMLJBKGJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDKLMLJBKGJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDKLMLJBKGJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::FDKLMLJBKGJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FDKLMLJBKGJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDKLMLJBKGJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HGJNEGCGIBG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HGJNEGCGIBG&))((::PBYTE)hIl2Cpp + FDKLMLJBKGJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FDKLMLJBKGJ KCPIIMHAJPL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FDKLMLJBKGJ CCPFNEJPEPE)
	{
		return ((::FDKLMLJBKGJ(*)(::FlatBuffers::ByteBuffer*, ::FDKLMLJBKGJ))((::PBYTE)hIl2Cpp + FDKLMLJBKGJ_KCPIIMHAJPL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::FDKLMLJBKGJ KCPIIMHAJPL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FDKLMLJBKGJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDKLMLJBKGJ_KCPIIMHAJPL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
