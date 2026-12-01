#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IOPNKKGGGBG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EDDPBMIDJGF_CJHOHICOIGK_1_OFFSET UNITYSDK_OFFSET(0x1529D810)
#define EDDPBMIDJGF_CJHOHICOIGK_OFFSET UNITYSDK_OFFSET(0x1529D7B0)
#define EDDPBMIDJGF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EDDPBMIDJGF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EDDPBMIDJGF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D2FB0)
#define EDDPBMIDJGF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EDDPBMIDJGF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D2FF0)
#define EDDPBMIDJGF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D2FA0)
#define EDDPBMIDJGF___INIT_OFFSET UNITYSDK_OFFSET(0x7D2F80)

inline static constexpr unsigned int EDDPBMIDJGF_TypeDefinitionIndex = 10753;

struct alignas(8) EDDPBMIDJGF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDPBMIDJGF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDDPBMIDJGF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IOPNKKGGGBG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOPNKKGGGBG&))((::PBYTE)hIl2Cpp + EDDPBMIDJGF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDPBMIDJGF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDPBMIDJGF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::EDDPBMIDJGF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDDPBMIDJGF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDDPBMIDJGF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EDDPBMIDJGF CJHOHICOIGK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EDDPBMIDJGF CCPFNEJPEPE)
	{
		return ((::EDDPBMIDJGF(*)(::FlatBuffers::ByteBuffer*, ::EDDPBMIDJGF))((::PBYTE)hIl2Cpp + EDDPBMIDJGF_CJHOHICOIGK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::EDDPBMIDJGF CJHOHICOIGK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDDPBMIDJGF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDDPBMIDJGF_CJHOHICOIGK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IOPNKKGGGBG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOPNKKGGGBG&, ::System::Int32&))((::PBYTE)hIl2Cpp + EDDPBMIDJGF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
