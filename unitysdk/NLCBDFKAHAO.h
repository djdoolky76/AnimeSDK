#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NHJBIDONIDA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NLCBDFKAHAO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NLCBDFKAHAO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NLCBDFKAHAO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94E390)
#define NLCBDFKAHAO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NLCBDFKAHAO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x94E3D0)
#define NLCBDFKAHAO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94E3E0)
#define NLCBDFKAHAO_MCMMOINIEMB_1_OFFSET UNITYSDK_OFFSET(0x1F14CF10)
#define NLCBDFKAHAO_MCMMOINIEMB_OFFSET UNITYSDK_OFFSET(0x1F14CEA0)
#define NLCBDFKAHAO___INIT_OFFSET UNITYSDK_OFFSET(0x94E370)

inline static constexpr unsigned int NLCBDFKAHAO_TypeDefinitionIndex = 16894;

struct alignas(8) NLCBDFKAHAO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCBDFKAHAO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLCBDFKAHAO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NLCBDFKAHAO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NLCBDFKAHAO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLCBDFKAHAO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NHJBIDONIDA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NHJBIDONIDA&, ::System::Int32&))((::PBYTE)hIl2Cpp + NLCBDFKAHAO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NLCBDFKAHAO MCMMOINIEMB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NLCBDFKAHAO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLCBDFKAHAO_MCMMOINIEMB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NLCBDFKAHAO MCMMOINIEMB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NLCBDFKAHAO CCPFNEJPEPE)
	{
		return ((::NLCBDFKAHAO(*)(::FlatBuffers::ByteBuffer*, ::NLCBDFKAHAO))((::PBYTE)hIl2Cpp + NLCBDFKAHAO_MCMMOINIEMB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCBDFKAHAO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NHJBIDONIDA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NHJBIDONIDA&))((::PBYTE)hIl2Cpp + NLCBDFKAHAO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCBDFKAHAO_IGEMJOIFLJN_OFFSET))(this);
	}
};
