#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PAOCPCMGAFM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DAIKBLHKPCK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DAIKBLHKPCK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DAIKBLHKPCK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86B7F0)
#define DAIKBLHKPCK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DAIKBLHKPCK_GLMENIMHPIF_1_OFFSET UNITYSDK_OFFSET(0x190B7930)
#define DAIKBLHKPCK_GLMENIMHPIF_OFFSET UNITYSDK_OFFSET(0x190B7790)
#define DAIKBLHKPCK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86B830)
#define DAIKBLHKPCK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86B7E0)
#define DAIKBLHKPCK___INIT_OFFSET UNITYSDK_OFFSET(0x86B7C0)

inline static constexpr unsigned int DAIKBLHKPCK_TypeDefinitionIndex = 15821;

struct alignas(8) DAIKBLHKPCK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIKBLHKPCK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAIKBLHKPCK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DAIKBLHKPCK GLMENIMHPIF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DAIKBLHKPCK CCPFNEJPEPE)
	{
		return ((::DAIKBLHKPCK(*)(::FlatBuffers::ByteBuffer*, ::DAIKBLHKPCK))((::PBYTE)hIl2Cpp + DAIKBLHKPCK_GLMENIMHPIF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PAOCPCMGAFM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PAOCPCMGAFM&))((::PBYTE)hIl2Cpp + DAIKBLHKPCK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIKBLHKPCK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DAIKBLHKPCK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DAIKBLHKPCK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAIKBLHKPCK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIKBLHKPCK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DAIKBLHKPCK GLMENIMHPIF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DAIKBLHKPCK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAIKBLHKPCK_GLMENIMHPIF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PAOCPCMGAFM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PAOCPCMGAFM&, ::System::Int32&))((::PBYTE)hIl2Cpp + DAIKBLHKPCK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
