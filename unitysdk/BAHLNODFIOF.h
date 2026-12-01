#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CHFLJABDIPP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BAHLNODFIOF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BAHLNODFIOF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BAHLNODFIOF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8347A0)
#define BAHLNODFIOF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BAHLNODFIOF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x834780)
#define BAHLNODFIOF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x834790)
#define BAHLNODFIOF_JIEHLBPBJNK_1_OFFSET UNITYSDK_OFFSET(0x17AD2180)
#define BAHLNODFIOF_JIEHLBPBJNK_OFFSET UNITYSDK_OFFSET(0x17AD20E0)
#define BAHLNODFIOF___INIT_OFFSET UNITYSDK_OFFSET(0x834760)

inline static constexpr unsigned int BAHLNODFIOF_TypeDefinitionIndex = 11422;

struct alignas(8) BAHLNODFIOF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAHLNODFIOF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BAHLNODFIOF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CHFLJABDIPP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CHFLJABDIPP&, ::System::Int32&))((::PBYTE)hIl2Cpp + BAHLNODFIOF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAHLNODFIOF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BAHLNODFIOF JIEHLBPBJNK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BAHLNODFIOF CCPFNEJPEPE)
	{
		return ((::BAHLNODFIOF(*)(::FlatBuffers::ByteBuffer*, ::BAHLNODFIOF))((::PBYTE)hIl2Cpp + BAHLNODFIOF_JIEHLBPBJNK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CHFLJABDIPP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CHFLJABDIPP&))((::PBYTE)hIl2Cpp + BAHLNODFIOF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::BAHLNODFIOF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BAHLNODFIOF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BAHLNODFIOF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BAHLNODFIOF JIEHLBPBJNK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BAHLNODFIOF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BAHLNODFIOF_JIEHLBPBJNK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAHLNODFIOF_ELHEGLOJKPK_OFFSET))(this);
	}
};
