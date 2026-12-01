#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PFPIBPIAHOI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BNDIHBHOFLD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BNDIHBHOFLD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BNDIHBHOFLD_FAMNLLJHNIN_1_OFFSET UNITYSDK_OFFSET(0x190A99B0)
#define BNDIHBHOFLD_FAMNLLJHNIN_OFFSET UNITYSDK_OFFSET(0x190A9940)
#define BNDIHBHOFLD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86B1B0)
#define BNDIHBHOFLD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BNDIHBHOFLD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86B190)
#define BNDIHBHOFLD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86B1A0)
#define BNDIHBHOFLD___INIT_OFFSET UNITYSDK_OFFSET(0x86B170)

inline static constexpr unsigned int BNDIHBHOFLD_TypeDefinitionIndex = 10239;

struct alignas(8) BNDIHBHOFLD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDIHBHOFLD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNDIHBHOFLD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PFPIBPIAHOI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PFPIBPIAHOI&, ::System::Int32&))((::PBYTE)hIl2Cpp + BNDIHBHOFLD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDIHBHOFLD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BNDIHBHOFLD FAMNLLJHNIN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BNDIHBHOFLD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNDIHBHOFLD_FAMNLLJHNIN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDIHBHOFLD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::BNDIHBHOFLD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BNDIHBHOFLD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNDIHBHOFLD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PFPIBPIAHOI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PFPIBPIAHOI&))((::PBYTE)hIl2Cpp + BNDIHBHOFLD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BNDIHBHOFLD FAMNLLJHNIN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BNDIHBHOFLD CCPFNEJPEPE)
	{
		return ((::BNDIHBHOFLD(*)(::FlatBuffers::ByteBuffer*, ::BNDIHBHOFLD))((::PBYTE)hIl2Cpp + BNDIHBHOFLD_FAMNLLJHNIN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
