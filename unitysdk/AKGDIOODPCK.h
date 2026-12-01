#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EPJBHGKBJEA.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AKGDIOODPCK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AKGDIOODPCK_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x7D5BD0)
#define AKGDIOODPCK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D5BF0)
#define AKGDIOODPCK_GBIGHFOKOBF_1_OFFSET UNITYSDK_OFFSET(0x15332650)
#define AKGDIOODPCK_GBIGHFOKOBF_OFFSET UNITYSDK_OFFSET(0x153325B0)
#define AKGDIOODPCK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKGDIOODPCK_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define AKGDIOODPCK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D5BC0)
#define AKGDIOODPCK___INIT_OFFSET UNITYSDK_OFFSET(0x7D5BA0)

inline static constexpr unsigned int AKGDIOODPCK_TypeDefinitionIndex = 12606;

struct alignas(8) AKGDIOODPCK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGDIOODPCK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKGDIOODPCK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGDIOODPCK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Nullable_1<::EPJBHGKBJEA> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::EPJBHGKBJEA>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AKGDIOODPCK_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::System::Nullable_1<::EPJBHGKBJEA> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::EPJBHGKBJEA>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AKGDIOODPCK_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGDIOODPCK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AKGDIOODPCK GBIGHFOKOBF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AKGDIOODPCK CCPFNEJPEPE)
	{
		return ((::AKGDIOODPCK(*)(::FlatBuffers::ByteBuffer*, ::AKGDIOODPCK))((::PBYTE)hIl2Cpp + AKGDIOODPCK_GBIGHFOKOBF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::AKGDIOODPCK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKGDIOODPCK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKGDIOODPCK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AKGDIOODPCK GBIGHFOKOBF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKGDIOODPCK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKGDIOODPCK_GBIGHFOKOBF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
