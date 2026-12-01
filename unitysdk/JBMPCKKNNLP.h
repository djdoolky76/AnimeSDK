#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LBJOIDLHIHL.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JBMPCKKNNLP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JBMPCKKNNLP_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x7A0770)
#define JBMPCKKNNLP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A0790)
#define JBMPCKKNNLP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JBMPCKKNNLP_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define JBMPCKKNNLP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A07D0)
#define JBMPCKKNNLP_ONAAHPOPHKO_1_OFFSET UNITYSDK_OFFSET(0x141E1970)
#define JBMPCKKNNLP_ONAAHPOPHKO_OFFSET UNITYSDK_OFFSET(0x141E1900)
#define JBMPCKKNNLP___INIT_OFFSET UNITYSDK_OFFSET(0x7A0750)

inline static constexpr unsigned int JBMPCKKNNLP_TypeDefinitionIndex = 11055;

struct alignas(8) JBMPCKKNNLP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMPCKKNNLP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBMPCKKNNLP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMPCKKNNLP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Nullable_1<::LBJOIDLHIHL> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::LBJOIDLHIHL>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JBMPCKKNNLP_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	/*
	::JBMPCKKNNLP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBMPCKKNNLP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBMPCKKNNLP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::LBJOIDLHIHL> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::LBJOIDLHIHL>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JBMPCKKNNLP_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	static ::JBMPCKKNNLP ONAAHPOPHKO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBMPCKKNNLP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBMPCKKNNLP_ONAAHPOPHKO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMPCKKNNLP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JBMPCKKNNLP ONAAHPOPHKO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JBMPCKKNNLP CCPFNEJPEPE)
	{
		return ((::JBMPCKKNNLP(*)(::FlatBuffers::ByteBuffer*, ::JBMPCKKNNLP))((::PBYTE)hIl2Cpp + JBMPCKKNNLP_ONAAHPOPHKO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
