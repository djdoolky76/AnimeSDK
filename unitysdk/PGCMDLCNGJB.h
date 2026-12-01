#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JGFBOKAOGOE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PGCMDLCNGJB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PGCMDLCNGJB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PGCMDLCNGJB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93D690)
#define PGCMDLCNGJB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PGCMDLCNGJB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x93D670)
#define PGCMDLCNGJB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93D680)
#define PGCMDLCNGJB_IOPOFGGGNAH_1_OFFSET UNITYSDK_OFFSET(0x1EDC1C30)
#define PGCMDLCNGJB_IOPOFGGGNAH_OFFSET UNITYSDK_OFFSET(0x1EDC1B90)
#define PGCMDLCNGJB___INIT_OFFSET UNITYSDK_OFFSET(0x93D650)

inline static constexpr unsigned int PGCMDLCNGJB_TypeDefinitionIndex = 14993;

struct alignas(8) PGCMDLCNGJB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCMDLCNGJB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGCMDLCNGJB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCMDLCNGJB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JGFBOKAOGOE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JGFBOKAOGOE&))((::PBYTE)hIl2Cpp + PGCMDLCNGJB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JGFBOKAOGOE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JGFBOKAOGOE&, ::System::Int32&))((::PBYTE)hIl2Cpp + PGCMDLCNGJB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::PGCMDLCNGJB IOPOFGGGNAH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PGCMDLCNGJB CCPFNEJPEPE)
	{
		return ((::PGCMDLCNGJB(*)(::FlatBuffers::ByteBuffer*, ::PGCMDLCNGJB))((::PBYTE)hIl2Cpp + PGCMDLCNGJB_IOPOFGGGNAH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCMDLCNGJB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::PGCMDLCNGJB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PGCMDLCNGJB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGCMDLCNGJB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PGCMDLCNGJB IOPOFGGGNAH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PGCMDLCNGJB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGCMDLCNGJB_IOPOFGGGNAH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
