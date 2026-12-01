#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BFOKMHPHNNA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMAGOPGIIFD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AMAGOPGIIFD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AMAGOPGIIFD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x895870)
#define AMAGOPGIIFD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AMAGOPGIIFD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8958C0)
#define AMAGOPGIIFD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8958B0)
#define AMAGOPGIIFD_MDHOPNHPLOA_1_OFFSET UNITYSDK_OFFSET(0x1CF78AD0)
#define AMAGOPGIIFD_MDHOPNHPLOA_OFFSET UNITYSDK_OFFSET(0x1CF78A60)
#define AMAGOPGIIFD___INIT_OFFSET UNITYSDK_OFFSET(0x895850)

inline static constexpr unsigned int AMAGOPGIIFD_TypeDefinitionIndex = 16396;

struct alignas(8) AMAGOPGIIFD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAGOPGIIFD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMAGOPGIIFD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::AMAGOPGIIFD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMAGOPGIIFD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMAGOPGIIFD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAGOPGIIFD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AMAGOPGIIFD MDHOPNHPLOA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMAGOPGIIFD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMAGOPGIIFD_MDHOPNHPLOA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAGOPGIIFD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BFOKMHPHNNA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BFOKMHPHNNA&))((::PBYTE)hIl2Cpp + AMAGOPGIIFD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BFOKMHPHNNA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BFOKMHPHNNA&, ::System::Int32&))((::PBYTE)hIl2Cpp + AMAGOPGIIFD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::AMAGOPGIIFD MDHOPNHPLOA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AMAGOPGIIFD CCPFNEJPEPE)
	{
		return ((::AMAGOPGIIFD(*)(::FlatBuffers::ByteBuffer*, ::AMAGOPGIIFD))((::PBYTE)hIl2Cpp + AMAGOPGIIFD_MDHOPNHPLOA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
