#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EAHKAHANIJN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HLJJPKHJKCM_BFHDDCJPPCJ_1_OFFSET UNITYSDK_OFFSET(0x16E06D00)
#define HLJJPKHJKCM_BFHDDCJPPCJ_OFFSET UNITYSDK_OFFSET(0x16E06CA0)
#define HLJJPKHJKCM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HLJJPKHJKCM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HLJJPKHJKCM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x817AE0)
#define HLJJPKHJKCM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HLJJPKHJKCM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x817AD0)
#define HLJJPKHJKCM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x817B20)
#define HLJJPKHJKCM___INIT_OFFSET UNITYSDK_OFFSET(0x817AB0)

inline static constexpr unsigned int HLJJPKHJKCM_TypeDefinitionIndex = 11564;

struct alignas(8) HLJJPKHJKCM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLJJPKHJKCM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLJJPKHJKCM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EAHKAHANIJN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EAHKAHANIJN&, ::System::Int32&))((::PBYTE)hIl2Cpp + HLJJPKHJKCM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::HLJJPKHJKCM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HLJJPKHJKCM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLJJPKHJKCM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLJJPKHJKCM_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EAHKAHANIJN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EAHKAHANIJN&))((::PBYTE)hIl2Cpp + HLJJPKHJKCM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HLJJPKHJKCM BFHDDCJPPCJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HLJJPKHJKCM CCPFNEJPEPE)
	{
		return ((::HLJJPKHJKCM(*)(::FlatBuffers::ByteBuffer*, ::HLJJPKHJKCM))((::PBYTE)hIl2Cpp + HLJJPKHJKCM_BFHDDCJPPCJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLJJPKHJKCM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HLJJPKHJKCM BFHDDCJPPCJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HLJJPKHJKCM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLJJPKHJKCM_BFHDDCJPPCJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
