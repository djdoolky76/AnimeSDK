#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AFMFKJCAGED.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PGOGICIGALF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PGOGICIGALF_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x9672D0)
#define PGOGICIGALF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x9672F0)
#define PGOGICIGALF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PGOGICIGALF_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define PGOGICIGALF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x967330)
#define PGOGICIGALF_OLCEAEGGBNH_1_OFFSET UNITYSDK_OFFSET(0x1F7324D0)
#define PGOGICIGALF_OLCEAEGGBNH_OFFSET UNITYSDK_OFFSET(0x1F732460)
#define PGOGICIGALF___INIT_OFFSET UNITYSDK_OFFSET(0x9672B0)

inline static constexpr unsigned int PGOGICIGALF_TypeDefinitionIndex = 15777;

struct alignas(8) PGOGICIGALF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOGICIGALF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGOGICIGALF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PGOGICIGALF OLCEAEGGBNH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PGOGICIGALF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGOGICIGALF_OLCEAEGGBNH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::PGOGICIGALF OLCEAEGGBNH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PGOGICIGALF CCPFNEJPEPE)
	{
		return ((::PGOGICIGALF(*)(::FlatBuffers::ByteBuffer*, ::PGOGICIGALF))((::PBYTE)hIl2Cpp + PGOGICIGALF_OLCEAEGGBNH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Nullable_1<::AFMFKJCAGED> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::AFMFKJCAGED>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PGOGICIGALF_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOGICIGALF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PGOGICIGALF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PGOGICIGALF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGOGICIGALF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::AFMFKJCAGED> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::AFMFKJCAGED>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PGOGICIGALF_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOGICIGALF_IGEMJOIFLJN_OFFSET))(this);
	}
};
