#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FFJDKCIOCKN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NEJKOEKIEMK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NEJKOEKIEMK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NEJKOEKIEMK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x887010)
#define NEJKOEKIEMK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NEJKOEKIEMK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x887000)
#define NEJKOEKIEMK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x887050)
#define NEJKOEKIEMK_PFAOFPLLOOG_1_OFFSET UNITYSDK_OFFSET(0x1BB8BF90)
#define NEJKOEKIEMK_PFAOFPLLOOG_OFFSET UNITYSDK_OFFSET(0x1BB8BEF0)
#define NEJKOEKIEMK___INIT_OFFSET UNITYSDK_OFFSET(0x886FE0)

inline static constexpr unsigned int NEJKOEKIEMK_TypeDefinitionIndex = 17411;

struct alignas(8) NEJKOEKIEMK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJKOEKIEMK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEJKOEKIEMK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FFJDKCIOCKN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FFJDKCIOCKN&))((::PBYTE)hIl2Cpp + NEJKOEKIEMK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJKOEKIEMK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FFJDKCIOCKN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FFJDKCIOCKN&, ::System::Int32&))((::PBYTE)hIl2Cpp + NEJKOEKIEMK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NEJKOEKIEMK PFAOFPLLOOG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NEJKOEKIEMK CCPFNEJPEPE)
	{
		return ((::NEJKOEKIEMK(*)(::FlatBuffers::ByteBuffer*, ::NEJKOEKIEMK))((::PBYTE)hIl2Cpp + NEJKOEKIEMK_PFAOFPLLOOG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::NEJKOEKIEMK PFAOFPLLOOG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NEJKOEKIEMK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEJKOEKIEMK_PFAOFPLLOOG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::NEJKOEKIEMK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NEJKOEKIEMK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEJKOEKIEMK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJKOEKIEMK_IGEMJOIFLJN_OFFSET))(this);
	}
};
