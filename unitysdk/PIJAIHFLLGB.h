#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FAAPKNNHKGJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PIJAIHFLLGB_AFAOCMLABNB_1_OFFSET UNITYSDK_OFFSET(0x1E79C370)
#define PIJAIHFLLGB_AFAOCMLABNB_OFFSET UNITYSDK_OFFSET(0x1E79C2D0)
#define PIJAIHFLLGB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PIJAIHFLLGB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PIJAIHFLLGB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92CA30)
#define PIJAIHFLLGB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PIJAIHFLLGB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92CA20)
#define PIJAIHFLLGB___INIT_OFFSET UNITYSDK_OFFSET(0x92CA00)

inline static constexpr unsigned int PIJAIHFLLGB_TypeDefinitionIndex = 14149;

struct alignas(8) PIJAIHFLLGB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJAIHFLLGB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIJAIHFLLGB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PIJAIHFLLGB AFAOCMLABNB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PIJAIHFLLGB CCPFNEJPEPE)
	{
		return ((::PIJAIHFLLGB(*)(::FlatBuffers::ByteBuffer*, ::PIJAIHFLLGB))((::PBYTE)hIl2Cpp + PIJAIHFLLGB_AFAOCMLABNB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PIJAIHFLLGB AFAOCMLABNB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIJAIHFLLGB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIJAIHFLLGB_AFAOCMLABNB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FAAPKNNHKGJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FAAPKNNHKGJ&))((::PBYTE)hIl2Cpp + PIJAIHFLLGB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJAIHFLLGB_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJAIHFLLGB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::PIJAIHFLLGB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIJAIHFLLGB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIJAIHFLLGB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
