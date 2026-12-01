#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GGEDNIPNEDL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GJMPFJBCKLB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GJMPFJBCKLB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GJMPFJBCKLB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85C620)
#define GJMPFJBCKLB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GJMPFJBCKLB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85C610)
#define GJMPFJBCKLB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85C600)
#define GJMPFJBCKLB_KCCGFIAANEN_1_OFFSET UNITYSDK_OFFSET(0x18D332F0)
#define GJMPFJBCKLB_KCCGFIAANEN_OFFSET UNITYSDK_OFFSET(0x18D33280)
#define GJMPFJBCKLB___INIT_OFFSET UNITYSDK_OFFSET(0x85C5E0)

inline static constexpr unsigned int GJMPFJBCKLB_TypeDefinitionIndex = 12830;

struct alignas(8) GJMPFJBCKLB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJMPFJBCKLB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJMPFJBCKLB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJMPFJBCKLB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJMPFJBCKLB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GGEDNIPNEDL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GGEDNIPNEDL&))((::PBYTE)hIl2Cpp + GJMPFJBCKLB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GJMPFJBCKLB KCCGFIAANEN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GJMPFJBCKLB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJMPFJBCKLB_KCCGFIAANEN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GGEDNIPNEDL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GGEDNIPNEDL&, ::System::Int32&))((::PBYTE)hIl2Cpp + GJMPFJBCKLB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::GJMPFJBCKLB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GJMPFJBCKLB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJMPFJBCKLB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GJMPFJBCKLB KCCGFIAANEN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GJMPFJBCKLB CCPFNEJPEPE)
	{
		return ((::GJMPFJBCKLB(*)(::FlatBuffers::ByteBuffer*, ::GJMPFJBCKLB))((::PBYTE)hIl2Cpp + GJMPFJBCKLB_KCCGFIAANEN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
