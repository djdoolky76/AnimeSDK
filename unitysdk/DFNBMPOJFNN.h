#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HOOPAKOJCBP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DFNBMPOJFNN_EIHFMJOFEBE_1_OFFSET UNITYSDK_OFFSET(0x19034530)
#define DFNBMPOJFNN_EIHFMJOFEBE_OFFSET UNITYSDK_OFFSET(0x190344D0)
#define DFNBMPOJFNN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DFNBMPOJFNN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DFNBMPOJFNN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x863BE0)
#define DFNBMPOJFNN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DFNBMPOJFNN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x863C20)
#define DFNBMPOJFNN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x863C30)
#define DFNBMPOJFNN___INIT_OFFSET UNITYSDK_OFFSET(0x863BC0)

inline static constexpr unsigned int DFNBMPOJFNN_TypeDefinitionIndex = 17091;

struct alignas(8) DFNBMPOJFNN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNBMPOJFNN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFNBMPOJFNN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DFNBMPOJFNN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFNBMPOJFNN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFNBMPOJFNN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HOOPAKOJCBP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOOPAKOJCBP&, ::System::Int32&))((::PBYTE)hIl2Cpp + DFNBMPOJFNN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DFNBMPOJFNN EIHFMJOFEBE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DFNBMPOJFNN CCPFNEJPEPE)
	{
		return ((::DFNBMPOJFNN(*)(::FlatBuffers::ByteBuffer*, ::DFNBMPOJFNN))((::PBYTE)hIl2Cpp + DFNBMPOJFNN_EIHFMJOFEBE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::DFNBMPOJFNN EIHFMJOFEBE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFNBMPOJFNN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFNBMPOJFNN_EIHFMJOFEBE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HOOPAKOJCBP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HOOPAKOJCBP&))((::PBYTE)hIl2Cpp + DFNBMPOJFNN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNBMPOJFNN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNBMPOJFNN_ELHEGLOJKPK_OFFSET))(this);
	}
};
