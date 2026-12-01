#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CDGGKBINOGD.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IEEHNPJHPEA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IEEHNPJHPEA_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x79FD30)
#define IEEHNPJHPEA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x79FC30)
#define IEEHNPJHPEA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IEEHNPJHPEA_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define IEEHNPJHPEA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x79FD20)
#define IEEHNPJHPEA_MOBPJJICFIH_1_OFFSET UNITYSDK_OFFSET(0x141D66F0)
#define IEEHNPJHPEA_MOBPJJICFIH_OFFSET UNITYSDK_OFFSET(0x141D6680)
#define IEEHNPJHPEA___INIT_OFFSET UNITYSDK_OFFSET(0x79FC10)

inline static constexpr unsigned int IEEHNPJHPEA_TypeDefinitionIndex = 10074;

struct alignas(8) IEEHNPJHPEA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEEHNPJHPEA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEEHNPJHPEA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IEEHNPJHPEA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IEEHNPJHPEA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEEHNPJHPEA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::CDGGKBINOGD> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::CDGGKBINOGD>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IEEHNPJHPEA_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEEHNPJHPEA_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEEHNPJHPEA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IEEHNPJHPEA MOBPJJICFIH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IEEHNPJHPEA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEEHNPJHPEA_MOBPJJICFIH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::CDGGKBINOGD> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::CDGGKBINOGD>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IEEHNPJHPEA_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	/*
	static ::IEEHNPJHPEA MOBPJJICFIH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IEEHNPJHPEA CCPFNEJPEPE)
	{
		return ((::IEEHNPJHPEA(*)(::FlatBuffers::ByteBuffer*, ::IEEHNPJHPEA))((::PBYTE)hIl2Cpp + IEEHNPJHPEA_MOBPJJICFIH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
