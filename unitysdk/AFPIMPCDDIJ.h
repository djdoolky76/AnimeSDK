#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PNOFJLNOIHH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AFPIMPCDDIJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AFPIMPCDDIJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AFPIMPCDDIJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x895640)
#define AFPIMPCDDIJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AFPIMPCDDIJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x895630)
#define AFPIMPCDDIJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x895680)
#define AFPIMPCDDIJ_JHABGEJBCNJ_1_OFFSET UNITYSDK_OFFSET(0x1CF74110)
#define AFPIMPCDDIJ_JHABGEJBCNJ_OFFSET UNITYSDK_OFFSET(0x1CF73E10)
#define AFPIMPCDDIJ___INIT_OFFSET UNITYSDK_OFFSET(0x895610)

inline static constexpr unsigned int AFPIMPCDDIJ_TypeDefinitionIndex = 10858;

struct alignas(8) AFPIMPCDDIJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPIMPCDDIJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFPIMPCDDIJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AFPIMPCDDIJ JHABGEJBCNJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AFPIMPCDDIJ CCPFNEJPEPE)
	{
		return ((::AFPIMPCDDIJ(*)(::FlatBuffers::ByteBuffer*, ::AFPIMPCDDIJ))((::PBYTE)hIl2Cpp + AFPIMPCDDIJ_JHABGEJBCNJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PNOFJLNOIHH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PNOFJLNOIHH&, ::System::Int32&))((::PBYTE)hIl2Cpp + AFPIMPCDDIJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::AFPIMPCDDIJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFPIMPCDDIJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFPIMPCDDIJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PNOFJLNOIHH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PNOFJLNOIHH&))((::PBYTE)hIl2Cpp + AFPIMPCDDIJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPIMPCDDIJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPIMPCDDIJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AFPIMPCDDIJ JHABGEJBCNJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFPIMPCDDIJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFPIMPCDDIJ_JHABGEJBCNJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
