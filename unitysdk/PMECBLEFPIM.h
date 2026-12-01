#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OMOLHEGPFPL.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PMECBLEFPIM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PMECBLEFPIM_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x8A0090)
#define PMECBLEFPIM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A00B0)
#define PMECBLEFPIM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PMECBLEFPIM_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define PMECBLEFPIM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A0080)
#define PMECBLEFPIM_KJHEDEHHJAO_1_OFFSET UNITYSDK_OFFSET(0x1D81A6D0)
#define PMECBLEFPIM_KJHEDEHHJAO_OFFSET UNITYSDK_OFFSET(0x1D81A670)
#define PMECBLEFPIM___INIT_OFFSET UNITYSDK_OFFSET(0x8A0060)

inline static constexpr unsigned int PMECBLEFPIM_TypeDefinitionIndex = 11196;

struct alignas(8) PMECBLEFPIM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMECBLEFPIM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMECBLEFPIM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::OMOLHEGPFPL> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::OMOLHEGPFPL>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMECBLEFPIM_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMECBLEFPIM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Nullable_1<::OMOLHEGPFPL> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::OMOLHEGPFPL>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PMECBLEFPIM_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMECBLEFPIM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PMECBLEFPIM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMECBLEFPIM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMECBLEFPIM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PMECBLEFPIM KJHEDEHHJAO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PMECBLEFPIM CCPFNEJPEPE)
	{
		return ((::PMECBLEFPIM(*)(::FlatBuffers::ByteBuffer*, ::PMECBLEFPIM))((::PBYTE)hIl2Cpp + PMECBLEFPIM_KJHEDEHHJAO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::PMECBLEFPIM KJHEDEHHJAO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMECBLEFPIM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMECBLEFPIM_KJHEDEHHJAO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
