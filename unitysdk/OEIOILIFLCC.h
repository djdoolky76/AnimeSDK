#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KCNKCAOECFC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OEIOILIFLCC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OEIOILIFLCC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OEIOILIFLCC_FDJAHKKLDMF_1_OFFSET UNITYSDK_OFFSET(0x1F156340)
#define OEIOILIFLCC_FDJAHKKLDMF_OFFSET UNITYSDK_OFFSET(0x1F1562D0)
#define OEIOILIFLCC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94E850)
#define OEIOILIFLCC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OEIOILIFLCC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x94E830)
#define OEIOILIFLCC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94E840)
#define OEIOILIFLCC___INIT_OFFSET UNITYSDK_OFFSET(0x94E810)

inline static constexpr unsigned int OEIOILIFLCC_TypeDefinitionIndex = 10023;

struct alignas(8) OEIOILIFLCC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEIOILIFLCC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEIOILIFLCC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KCNKCAOECFC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KCNKCAOECFC&, ::System::Int32&))((::PBYTE)hIl2Cpp + OEIOILIFLCC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEIOILIFLCC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OEIOILIFLCC FDJAHKKLDMF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEIOILIFLCC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEIOILIFLCC_FDJAHKKLDMF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEIOILIFLCC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OEIOILIFLCC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEIOILIFLCC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEIOILIFLCC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OEIOILIFLCC FDJAHKKLDMF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OEIOILIFLCC CCPFNEJPEPE)
	{
		return ((::OEIOILIFLCC(*)(::FlatBuffers::ByteBuffer*, ::OEIOILIFLCC))((::PBYTE)hIl2Cpp + OEIOILIFLCC_FDJAHKKLDMF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KCNKCAOECFC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KCNKCAOECFC&))((::PBYTE)hIl2Cpp + OEIOILIFLCC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
