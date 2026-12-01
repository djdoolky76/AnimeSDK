#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JEMMHEDDLPJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AFAACLIDKGH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AFAACLIDKGH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AFAACLIDKGH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A9D30)
#define AFAACLIDKGH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AFAACLIDKGH_HGDKAIDIAFA_1_OFFSET UNITYSDK_OFFSET(0x1457FFB0)
#define AFAACLIDKGH_HGDKAIDIAFA_OFFSET UNITYSDK_OFFSET(0x1457FF40)
#define AFAACLIDKGH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A9D70)
#define AFAACLIDKGH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A9D20)
#define AFAACLIDKGH___INIT_OFFSET UNITYSDK_OFFSET(0x7A9D00)

inline static constexpr unsigned int AFAACLIDKGH_TypeDefinitionIndex = 16211;

struct alignas(8) AFAACLIDKGH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAACLIDKGH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFAACLIDKGH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAACLIDKGH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AFAACLIDKGH HGDKAIDIAFA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFAACLIDKGH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFAACLIDKGH_HGDKAIDIAFA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAACLIDKGH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AFAACLIDKGH HGDKAIDIAFA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AFAACLIDKGH CCPFNEJPEPE)
	{
		return ((::AFAACLIDKGH(*)(::FlatBuffers::ByteBuffer*, ::AFAACLIDKGH))((::PBYTE)hIl2Cpp + AFAACLIDKGH_HGDKAIDIAFA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::AFAACLIDKGH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFAACLIDKGH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFAACLIDKGH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JEMMHEDDLPJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JEMMHEDDLPJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + AFAACLIDKGH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JEMMHEDDLPJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JEMMHEDDLPJ&))((::PBYTE)hIl2Cpp + AFAACLIDKGH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
