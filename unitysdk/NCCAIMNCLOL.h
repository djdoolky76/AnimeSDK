#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ONBLAOJDMLJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NCCAIMNCLOL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NCCAIMNCLOL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NCCAIMNCLOL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A4120)
#define NCCAIMNCLOL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NCCAIMNCLOL_GMAMAIGFLAJ_1_OFFSET UNITYSDK_OFFSET(0x1DA0B250)
#define NCCAIMNCLOL_GMAMAIGFLAJ_OFFSET UNITYSDK_OFFSET(0x1DA0B1E0)
#define NCCAIMNCLOL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A4160)
#define NCCAIMNCLOL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A4110)
#define NCCAIMNCLOL___INIT_OFFSET UNITYSDK_OFFSET(0x8A40F0)

inline static constexpr unsigned int NCCAIMNCLOL_TypeDefinitionIndex = 14244;

struct alignas(8) NCCAIMNCLOL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCAIMNCLOL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCCAIMNCLOL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NCCAIMNCLOL GMAMAIGFLAJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCCAIMNCLOL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCCAIMNCLOL_GMAMAIGFLAJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCAIMNCLOL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ONBLAOJDMLJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ONBLAOJDMLJ&))((::PBYTE)hIl2Cpp + NCCAIMNCLOL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NCCAIMNCLOL GMAMAIGFLAJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NCCAIMNCLOL CCPFNEJPEPE)
	{
		return ((::NCCAIMNCLOL(*)(::FlatBuffers::ByteBuffer*, ::NCCAIMNCLOL))((::PBYTE)hIl2Cpp + NCCAIMNCLOL_GMAMAIGFLAJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCAIMNCLOL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NCCAIMNCLOL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCCAIMNCLOL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCCAIMNCLOL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ONBLAOJDMLJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ONBLAOJDMLJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + NCCAIMNCLOL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
