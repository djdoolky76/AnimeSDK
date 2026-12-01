#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IKOIKLJNJMJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NBHILKFGPJA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NBHILKFGPJA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NBHILKFGPJA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x839F60)
#define NBHILKFGPJA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NBHILKFGPJA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x839FA0)
#define NBHILKFGPJA_ICMHHAPKGEP_1_OFFSET UNITYSDK_OFFSET(0x17C63240)
#define NBHILKFGPJA_ICMHHAPKGEP_OFFSET UNITYSDK_OFFSET(0x17C631D0)
#define NBHILKFGPJA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x839FB0)
#define NBHILKFGPJA___INIT_OFFSET UNITYSDK_OFFSET(0x839F40)

inline static constexpr unsigned int NBHILKFGPJA_TypeDefinitionIndex = 16453;

struct alignas(8) NBHILKFGPJA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHILKFGPJA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBHILKFGPJA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHILKFGPJA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::NBHILKFGPJA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NBHILKFGPJA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBHILKFGPJA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NBHILKFGPJA ICMHHAPKGEP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NBHILKFGPJA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBHILKFGPJA_ICMHHAPKGEP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IKOIKLJNJMJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IKOIKLJNJMJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + NBHILKFGPJA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHILKFGPJA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IKOIKLJNJMJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IKOIKLJNJMJ&))((::PBYTE)hIl2Cpp + NBHILKFGPJA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NBHILKFGPJA ICMHHAPKGEP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NBHILKFGPJA CCPFNEJPEPE)
	{
		return ((::NBHILKFGPJA(*)(::FlatBuffers::ByteBuffer*, ::NBHILKFGPJA))((::PBYTE)hIl2Cpp + NBHILKFGPJA_ICMHHAPKGEP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
