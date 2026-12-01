#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MCKNCDPANOB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NADJHLIDMCK_BOEIFGJNNKK_1_OFFSET UNITYSDK_OFFSET(0x17C628E0)
#define NADJHLIDMCK_BOEIFGJNNKK_OFFSET UNITYSDK_OFFSET(0x17C62880)
#define NADJHLIDMCK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NADJHLIDMCK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NADJHLIDMCK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x839ED0)
#define NADJHLIDMCK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NADJHLIDMCK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x839F10)
#define NADJHLIDMCK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x839EC0)
#define NADJHLIDMCK___INIT_OFFSET UNITYSDK_OFFSET(0x839EA0)

inline static constexpr unsigned int NADJHLIDMCK_TypeDefinitionIndex = 11478;

struct alignas(8) NADJHLIDMCK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NADJHLIDMCK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NADJHLIDMCK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NADJHLIDMCK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MCKNCDPANOB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MCKNCDPANOB&))((::PBYTE)hIl2Cpp + NADJHLIDMCK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NADJHLIDMCK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NADJHLIDMCK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NADJHLIDMCK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NADJHLIDMCK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NADJHLIDMCK BOEIFGJNNKK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NADJHLIDMCK CCPFNEJPEPE)
	{
		return ((::NADJHLIDMCK(*)(::FlatBuffers::ByteBuffer*, ::NADJHLIDMCK))((::PBYTE)hIl2Cpp + NADJHLIDMCK_BOEIFGJNNKK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::NADJHLIDMCK BOEIFGJNNKK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NADJHLIDMCK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NADJHLIDMCK_BOEIFGJNNKK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MCKNCDPANOB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MCKNCDPANOB&, ::System::Int32&))((::PBYTE)hIl2Cpp + NADJHLIDMCK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
