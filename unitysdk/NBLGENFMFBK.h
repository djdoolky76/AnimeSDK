#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LFKCGAOGPFC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NBLGENFMFBK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NBLGENFMFBK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NBLGENFMFBK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x857C70)
#define NBLGENFMFBK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NBLGENFMFBK_HIEKFKCAIDO_1_OFFSET UNITYSDK_OFFSET(0x18C487C0)
#define NBLGENFMFBK_HIEKFKCAIDO_OFFSET UNITYSDK_OFFSET(0x18C484C0)
#define NBLGENFMFBK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x857C60)
#define NBLGENFMFBK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x857CB0)
#define NBLGENFMFBK___INIT_OFFSET UNITYSDK_OFFSET(0x857C40)

inline static constexpr unsigned int NBLGENFMFBK_TypeDefinitionIndex = 12892;

struct alignas(8) NBLGENFMFBK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBLGENFMFBK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBLGENFMFBK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NBLGENFMFBK HIEKFKCAIDO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NBLGENFMFBK CCPFNEJPEPE)
	{
		return ((::NBLGENFMFBK(*)(::FlatBuffers::ByteBuffer*, ::NBLGENFMFBK))((::PBYTE)hIl2Cpp + NBLGENFMFBK_HIEKFKCAIDO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LFKCGAOGPFC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LFKCGAOGPFC&))((::PBYTE)hIl2Cpp + NBLGENFMFBK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LFKCGAOGPFC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LFKCGAOGPFC&, ::System::Int32&))((::PBYTE)hIl2Cpp + NBLGENFMFBK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::NBLGENFMFBK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NBLGENFMFBK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBLGENFMFBK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBLGENFMFBK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NBLGENFMFBK HIEKFKCAIDO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NBLGENFMFBK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBLGENFMFBK_HIEKFKCAIDO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBLGENFMFBK_ELHEGLOJKPK_OFFSET))(this);
	}
};
