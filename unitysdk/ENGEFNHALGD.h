#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LPHEDIOALDN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ENGEFNHALGD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ENGEFNHALGD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ENGEFNHALGD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84FC40)
#define ENGEFNHALGD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ENGEFNHALGD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84FC80)
#define ENGEFNHALGD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84FC90)
#define ENGEFNHALGD_IJPPLAPELKI_1_OFFSET UNITYSDK_OFFSET(0x18628900)
#define ENGEFNHALGD_IJPPLAPELKI_OFFSET UNITYSDK_OFFSET(0x186288A0)
#define ENGEFNHALGD___INIT_OFFSET UNITYSDK_OFFSET(0x84FC20)

inline static constexpr unsigned int ENGEFNHALGD_TypeDefinitionIndex = 17083;

struct alignas(8) ENGEFNHALGD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGEFNHALGD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENGEFNHALGD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ENGEFNHALGD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENGEFNHALGD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENGEFNHALGD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LPHEDIOALDN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LPHEDIOALDN&))((::PBYTE)hIl2Cpp + ENGEFNHALGD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ENGEFNHALGD IJPPLAPELKI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ENGEFNHALGD CCPFNEJPEPE)
	{
		return ((::ENGEFNHALGD(*)(::FlatBuffers::ByteBuffer*, ::ENGEFNHALGD))((::PBYTE)hIl2Cpp + ENGEFNHALGD_IJPPLAPELKI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::ENGEFNHALGD IJPPLAPELKI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENGEFNHALGD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENGEFNHALGD_IJPPLAPELKI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LPHEDIOALDN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LPHEDIOALDN&, ::System::Int32&))((::PBYTE)hIl2Cpp + ENGEFNHALGD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGEFNHALGD_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGEFNHALGD_IGEMJOIFLJN_OFFSET))(this);
	}
};
