#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PDGNJOPJFOF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EHGKGOEBFFD_BHNOBIKMFOL_1_OFFSET UNITYSDK_OFFSET(0x1903C4E0)
#define EHGKGOEBFFD_BHNOBIKMFOL_OFFSET UNITYSDK_OFFSET(0x1903C470)
#define EHGKGOEBFFD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EHGKGOEBFFD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EHGKGOEBFFD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x863EC0)
#define EHGKGOEBFFD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EHGKGOEBFFD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x863EB0)
#define EHGKGOEBFFD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x863F00)
#define EHGKGOEBFFD___INIT_OFFSET UNITYSDK_OFFSET(0x863E90)

inline static constexpr unsigned int EHGKGOEBFFD_TypeDefinitionIndex = 15182;

struct alignas(8) EHGKGOEBFFD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHGKGOEBFFD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EHGKGOEBFFD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHGKGOEBFFD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EHGKGOEBFFD BHNOBIKMFOL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EHGKGOEBFFD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EHGKGOEBFFD_BHNOBIKMFOL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PDGNJOPJFOF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PDGNJOPJFOF&, ::System::Int32&))((::PBYTE)hIl2Cpp + EHGKGOEBFFD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::EHGKGOEBFFD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EHGKGOEBFFD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EHGKGOEBFFD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EHGKGOEBFFD BHNOBIKMFOL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EHGKGOEBFFD CCPFNEJPEPE)
	{
		return ((::EHGKGOEBFFD(*)(::FlatBuffers::ByteBuffer*, ::EHGKGOEBFFD))((::PBYTE)hIl2Cpp + EHGKGOEBFFD_BHNOBIKMFOL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PDGNJOPJFOF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PDGNJOPJFOF&))((::PBYTE)hIl2Cpp + EHGKGOEBFFD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHGKGOEBFFD_IGEMJOIFLJN_OFFSET))(this);
	}
};
