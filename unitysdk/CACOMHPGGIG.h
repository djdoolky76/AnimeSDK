#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GGKGMKMHAJK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CACOMHPGGIG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CACOMHPGGIG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CACOMHPGGIG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AA830)
#define CACOMHPGGIG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CACOMHPGGIG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AA820)
#define CACOMHPGGIG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AA810)
#define CACOMHPGGIG_JFPJPLIODKI_1_OFFSET UNITYSDK_OFFSET(0x1458E9B0)
#define CACOMHPGGIG_JFPJPLIODKI_OFFSET UNITYSDK_OFFSET(0x1458E940)
#define CACOMHPGGIG___INIT_OFFSET UNITYSDK_OFFSET(0x7AA7F0)

inline static constexpr unsigned int CACOMHPGGIG_TypeDefinitionIndex = 13026;

struct alignas(8) CACOMHPGGIG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CACOMHPGGIG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CACOMHPGGIG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CACOMHPGGIG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GGKGMKMHAJK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GGKGMKMHAJK&))((::PBYTE)hIl2Cpp + CACOMHPGGIG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CACOMHPGGIG JFPJPLIODKI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CACOMHPGGIG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CACOMHPGGIG_JFPJPLIODKI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::CACOMHPGGIG JFPJPLIODKI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CACOMHPGGIG CCPFNEJPEPE)
	{
		return ((::CACOMHPGGIG(*)(::FlatBuffers::ByteBuffer*, ::CACOMHPGGIG))((::PBYTE)hIl2Cpp + CACOMHPGGIG_JFPJPLIODKI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CACOMHPGGIG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GGKGMKMHAJK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GGKGMKMHAJK&, ::System::Int32&))((::PBYTE)hIl2Cpp + CACOMHPGGIG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::CACOMHPGGIG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CACOMHPGGIG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CACOMHPGGIG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
