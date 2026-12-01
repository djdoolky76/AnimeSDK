#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JEBKGEJNBLB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PFIKGJOMGHI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PFIKGJOMGHI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PFIKGJOMGHI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x935CD0)
#define PFIKGJOMGHI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PFIKGJOMGHI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x935CC0)
#define PFIKGJOMGHI_ICDOLLKGGOJ_1_OFFSET UNITYSDK_OFFSET(0x1EB4CA80)
#define PFIKGJOMGHI_ICDOLLKGGOJ_OFFSET UNITYSDK_OFFSET(0x1EB4C7E0)
#define PFIKGJOMGHI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x935D10)
#define PFIKGJOMGHI___INIT_OFFSET UNITYSDK_OFFSET(0x935CA0)

inline static constexpr unsigned int PFIKGJOMGHI_TypeDefinitionIndex = 9747;

struct alignas(8) PFIKGJOMGHI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIKGJOMGHI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFIKGJOMGHI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PFIKGJOMGHI ICDOLLKGGOJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PFIKGJOMGHI CCPFNEJPEPE)
	{
		return ((::PFIKGJOMGHI(*)(::FlatBuffers::ByteBuffer*, ::PFIKGJOMGHI))((::PBYTE)hIl2Cpp + PFIKGJOMGHI_ICDOLLKGGOJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JEBKGEJNBLB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JEBKGEJNBLB&, ::System::Int32&))((::PBYTE)hIl2Cpp + PFIKGJOMGHI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::PFIKGJOMGHI ICDOLLKGGOJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PFIKGJOMGHI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFIKGJOMGHI_ICDOLLKGGOJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JEBKGEJNBLB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JEBKGEJNBLB&))((::PBYTE)hIl2Cpp + PFIKGJOMGHI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIKGJOMGHI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PFIKGJOMGHI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PFIKGJOMGHI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFIKGJOMGHI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIKGJOMGHI_IGEMJOIFLJN_OFFSET))(this);
	}
};
