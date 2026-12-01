#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ODOFJHEPFPE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OGJKLPGKOCO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OGJKLPGKOCO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OGJKLPGKOCO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87F350)
#define OGJKLPGKOCO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OGJKLPGKOCO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87F390)
#define OGJKLPGKOCO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87F340)
#define OGJKLPGKOCO_KMFDOAHPKFK_1_OFFSET UNITYSDK_OFFSET(0x1AB8CE90)
#define OGJKLPGKOCO_KMFDOAHPKFK_OFFSET UNITYSDK_OFFSET(0x1AB8CE20)
#define OGJKLPGKOCO___INIT_OFFSET UNITYSDK_OFFSET(0x87F320)

inline static constexpr unsigned int OGJKLPGKOCO_TypeDefinitionIndex = 12704;

struct alignas(8) OGJKLPGKOCO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGJKLPGKOCO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGJKLPGKOCO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OGJKLPGKOCO KMFDOAHPKFK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGJKLPGKOCO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGJKLPGKOCO_KMFDOAHPKFK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGJKLPGKOCO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::OGJKLPGKOCO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGJKLPGKOCO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGJKLPGKOCO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OGJKLPGKOCO KMFDOAHPKFK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OGJKLPGKOCO CCPFNEJPEPE)
	{
		return ((::OGJKLPGKOCO(*)(::FlatBuffers::ByteBuffer*, ::OGJKLPGKOCO))((::PBYTE)hIl2Cpp + OGJKLPGKOCO_KMFDOAHPKFK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ODOFJHEPFPE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ODOFJHEPFPE&, ::System::Int32&))((::PBYTE)hIl2Cpp + OGJKLPGKOCO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ODOFJHEPFPE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ODOFJHEPFPE&))((::PBYTE)hIl2Cpp + OGJKLPGKOCO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGJKLPGKOCO_ELHEGLOJKPK_OFFSET))(this);
	}
};
