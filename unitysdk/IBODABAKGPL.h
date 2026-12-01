#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ENBGBFKKOIH.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IBODABAKGPL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IBODABAKGPL_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x829130)
#define IBODABAKGPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x829150)
#define IBODABAKGPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBODABAKGPL_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define IBODABAKGPL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x829120)
#define IBODABAKGPL_KIHMIMCJMMB_1_OFFSET UNITYSDK_OFFSET(0x176FB2A0)
#define IBODABAKGPL_KIHMIMCJMMB_OFFSET UNITYSDK_OFFSET(0x176FB1A0)
#define IBODABAKGPL___INIT_OFFSET UNITYSDK_OFFSET(0x829100)

inline static constexpr unsigned int IBODABAKGPL_TypeDefinitionIndex = 15131;

struct alignas(8) IBODABAKGPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBODABAKGPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBODABAKGPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IBODABAKGPL KIHMIMCJMMB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IBODABAKGPL CCPFNEJPEPE)
	{
		return ((::IBODABAKGPL(*)(::FlatBuffers::ByteBuffer*, ::IBODABAKGPL))((::PBYTE)hIl2Cpp + IBODABAKGPL_KIHMIMCJMMB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBODABAKGPL_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBODABAKGPL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IBODABAKGPL KIHMIMCJMMB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBODABAKGPL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBODABAKGPL_KIHMIMCJMMB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::ENBGBFKKOIH> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::ENBGBFKKOIH>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IBODABAKGPL_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::System::Nullable_1<::ENBGBFKKOIH> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::ENBGBFKKOIH>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBODABAKGPL_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	::IBODABAKGPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBODABAKGPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBODABAKGPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
