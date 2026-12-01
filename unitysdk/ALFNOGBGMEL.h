#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FIPAAJEFKJE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ALFNOGBGMEL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ALFNOGBGMEL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ALFNOGBGMEL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x834510)
#define ALFNOGBGMEL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ALFNOGBGMEL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x834550)
#define ALFNOGBGMEL_IBDKNMMOMPH_1_OFFSET UNITYSDK_OFFSET(0x17ACD9A0)
#define ALFNOGBGMEL_IBDKNMMOMPH_OFFSET UNITYSDK_OFFSET(0x17ACD930)
#define ALFNOGBGMEL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x834500)
#define ALFNOGBGMEL___INIT_OFFSET UNITYSDK_OFFSET(0x8344E0)

inline static constexpr unsigned int ALFNOGBGMEL_TypeDefinitionIndex = 10250;

struct alignas(8) ALFNOGBGMEL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFNOGBGMEL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALFNOGBGMEL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ALFNOGBGMEL IBDKNMMOMPH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALFNOGBGMEL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALFNOGBGMEL_IBDKNMMOMPH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFNOGBGMEL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFNOGBGMEL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::ALFNOGBGMEL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALFNOGBGMEL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALFNOGBGMEL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FIPAAJEFKJE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FIPAAJEFKJE&, ::System::Int32&))((::PBYTE)hIl2Cpp + ALFNOGBGMEL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::ALFNOGBGMEL IBDKNMMOMPH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ALFNOGBGMEL CCPFNEJPEPE)
	{
		return ((::ALFNOGBGMEL(*)(::FlatBuffers::ByteBuffer*, ::ALFNOGBGMEL))((::PBYTE)hIl2Cpp + ALFNOGBGMEL_IBDKNMMOMPH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FIPAAJEFKJE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FIPAAJEFKJE&))((::PBYTE)hIl2Cpp + ALFNOGBGMEL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
