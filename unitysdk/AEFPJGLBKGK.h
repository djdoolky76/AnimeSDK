#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JHAEBKLECBC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AEFPJGLBKGK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AEFPJGLBKGK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AEFPJGLBKGK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x895590)
#define AEFPJGLBKGK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AEFPJGLBKGK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8955D0)
#define AEFPJGLBKGK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8955E0)
#define AEFPJGLBKGK_LMLGCNLLNPE_1_OFFSET UNITYSDK_OFFSET(0x1CF73370)
#define AEFPJGLBKGK_LMLGCNLLNPE_OFFSET UNITYSDK_OFFSET(0x1CF73300)
#define AEFPJGLBKGK___INIT_OFFSET UNITYSDK_OFFSET(0x895570)

inline static constexpr unsigned int AEFPJGLBKGK_TypeDefinitionIndex = 10297;

struct alignas(8) AEFPJGLBKGK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEFPJGLBKGK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEFPJGLBKGK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JHAEBKLECBC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JHAEBKLECBC&))((::PBYTE)hIl2Cpp + AEFPJGLBKGK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::AEFPJGLBKGK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEFPJGLBKGK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEFPJGLBKGK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEFPJGLBKGK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AEFPJGLBKGK LMLGCNLLNPE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEFPJGLBKGK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEFPJGLBKGK_LMLGCNLLNPE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JHAEBKLECBC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JHAEBKLECBC&, ::System::Int32&))((::PBYTE)hIl2Cpp + AEFPJGLBKGK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::AEFPJGLBKGK LMLGCNLLNPE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AEFPJGLBKGK CCPFNEJPEPE)
	{
		return ((::AEFPJGLBKGK(*)(::FlatBuffers::ByteBuffer*, ::AEFPJGLBKGK))((::PBYTE)hIl2Cpp + AEFPJGLBKGK_LMLGCNLLNPE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEFPJGLBKGK_IGEMJOIFLJN_OFFSET))(this);
	}
};
