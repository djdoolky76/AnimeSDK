#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PKPDNEAIPNJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HCGBDHLJMPN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HCGBDHLJMPN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HCGBDHLJMPN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82CC20)
#define HCGBDHLJMPN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HCGBDHLJMPN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82CC10)
#define HCGBDHLJMPN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82CC60)
#define HCGBDHLJMPN_NBMALFBHHDF_1_OFFSET UNITYSDK_OFFSET(0x1780B570)
#define HCGBDHLJMPN_NBMALFBHHDF_OFFSET UNITYSDK_OFFSET(0x1780B500)
#define HCGBDHLJMPN___INIT_OFFSET UNITYSDK_OFFSET(0x82CBF0)

inline static constexpr unsigned int HCGBDHLJMPN_TypeDefinitionIndex = 9676;

struct alignas(8) HCGBDHLJMPN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGBDHLJMPN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HCGBDHLJMPN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PKPDNEAIPNJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PKPDNEAIPNJ&))((::PBYTE)hIl2Cpp + HCGBDHLJMPN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HCGBDHLJMPN NBMALFBHHDF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HCGBDHLJMPN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HCGBDHLJMPN_NBMALFBHHDF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HCGBDHLJMPN NBMALFBHHDF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HCGBDHLJMPN CCPFNEJPEPE)
	{
		return ((::HCGBDHLJMPN(*)(::FlatBuffers::ByteBuffer*, ::HCGBDHLJMPN))((::PBYTE)hIl2Cpp + HCGBDHLJMPN_NBMALFBHHDF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGBDHLJMPN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PKPDNEAIPNJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PKPDNEAIPNJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + HCGBDHLJMPN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::HCGBDHLJMPN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HCGBDHLJMPN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HCGBDHLJMPN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGBDHLJMPN_IGEMJOIFLJN_OFFSET))(this);
	}
};
