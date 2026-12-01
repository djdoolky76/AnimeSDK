#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IOJGNEEKNIH.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ANAKFNLOPCC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ANAKFNLOPCC_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x895910)
#define ANAKFNLOPCC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x895940)
#define ANAKFNLOPCC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ANAKFNLOPCC_HBOOIHEILDP_1_OFFSET UNITYSDK_OFFSET(0x1CF79270)
#define ANAKFNLOPCC_HBOOIHEILDP_OFFSET UNITYSDK_OFFSET(0x1CF79200)
#define ANAKFNLOPCC_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define ANAKFNLOPCC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x895930)
#define ANAKFNLOPCC___INIT_OFFSET UNITYSDK_OFFSET(0x8958F0)

inline static constexpr unsigned int ANAKFNLOPCC_TypeDefinitionIndex = 14029;

struct alignas(8) ANAKFNLOPCC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANAKFNLOPCC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANAKFNLOPCC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::IOJGNEEKNIH> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::IOJGNEEKNIH>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANAKFNLOPCC_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	static ::ANAKFNLOPCC HBOOIHEILDP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANAKFNLOPCC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANAKFNLOPCC_HBOOIHEILDP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::IOJGNEEKNIH> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::IOJGNEEKNIH>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ANAKFNLOPCC_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANAKFNLOPCC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ANAKFNLOPCC HBOOIHEILDP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ANAKFNLOPCC CCPFNEJPEPE)
	{
		return ((::ANAKFNLOPCC(*)(::FlatBuffers::ByteBuffer*, ::ANAKFNLOPCC))((::PBYTE)hIl2Cpp + ANAKFNLOPCC_HBOOIHEILDP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::ANAKFNLOPCC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANAKFNLOPCC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANAKFNLOPCC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANAKFNLOPCC_ELHEGLOJKPK_OFFSET))(this);
	}
};
