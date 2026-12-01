#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OFEALNBPJAL.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BKHCLFGAKHJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BKHCLFGAKHJ_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x830C10)
#define BKHCLFGAKHJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x830BC0)
#define BKHCLFGAKHJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BKHCLFGAKHJ_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define BKHCLFGAKHJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x830C00)
#define BKHCLFGAKHJ_OJMKOKEMDAD_1_OFFSET UNITYSDK_OFFSET(0x17964800)
#define BKHCLFGAKHJ_OJMKOKEMDAD_OFFSET UNITYSDK_OFFSET(0x17964790)
#define BKHCLFGAKHJ___INIT_OFFSET UNITYSDK_OFFSET(0x830BA0)

inline static constexpr unsigned int BKHCLFGAKHJ_TypeDefinitionIndex = 15099;

struct alignas(8) BKHCLFGAKHJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHCLFGAKHJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKHCLFGAKHJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::OFEALNBPJAL> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::OFEALNBPJAL>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKHCLFGAKHJ_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	::BKHCLFGAKHJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKHCLFGAKHJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKHCLFGAKHJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BKHCLFGAKHJ OJMKOKEMDAD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKHCLFGAKHJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKHCLFGAKHJ_OJMKOKEMDAD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHCLFGAKHJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Nullable_1<::OFEALNBPJAL> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::OFEALNBPJAL>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BKHCLFGAKHJ_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	/*
	static ::BKHCLFGAKHJ OJMKOKEMDAD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BKHCLFGAKHJ CCPFNEJPEPE)
	{
		return ((::BKHCLFGAKHJ(*)(::FlatBuffers::ByteBuffer*, ::BKHCLFGAKHJ))((::PBYTE)hIl2Cpp + BKHCLFGAKHJ_OJMKOKEMDAD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHCLFGAKHJ_ELHEGLOJKPK_OFFSET))(this);
	}
};
