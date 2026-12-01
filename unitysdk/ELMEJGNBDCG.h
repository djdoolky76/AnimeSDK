#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AKIAOLKGDPD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ELMEJGNBDCG_AOJNPOCDFBL_1_OFFSET UNITYSDK_OFFSET(0x19359C20)
#define ELMEJGNBDCG_AOJNPOCDFBL_OFFSET UNITYSDK_OFFSET(0x19359BB0)
#define ELMEJGNBDCG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ELMEJGNBDCG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ELMEJGNBDCG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86F370)
#define ELMEJGNBDCG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ELMEJGNBDCG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86F360)
#define ELMEJGNBDCG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86F350)
#define ELMEJGNBDCG___INIT_OFFSET UNITYSDK_OFFSET(0x86F330)

inline static constexpr unsigned int ELMEJGNBDCG_TypeDefinitionIndex = 12672;

struct alignas(8) ELMEJGNBDCG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMEJGNBDCG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELMEJGNBDCG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMEJGNBDCG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AKIAOLKGDPD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKIAOLKGDPD&, ::System::Int32&))((::PBYTE)hIl2Cpp + ELMEJGNBDCG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::ELMEJGNBDCG AOJNPOCDFBL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ELMEJGNBDCG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELMEJGNBDCG_AOJNPOCDFBL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::ELMEJGNBDCG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ELMEJGNBDCG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELMEJGNBDCG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AKIAOLKGDPD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKIAOLKGDPD&))((::PBYTE)hIl2Cpp + ELMEJGNBDCG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ELMEJGNBDCG AOJNPOCDFBL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ELMEJGNBDCG CCPFNEJPEPE)
	{
		return ((::ELMEJGNBDCG(*)(::FlatBuffers::ByteBuffer*, ::ELMEJGNBDCG))((::PBYTE)hIl2Cpp + ELMEJGNBDCG_AOJNPOCDFBL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMEJGNBDCG_ELHEGLOJKPK_OFFSET))(this);
	}
};
