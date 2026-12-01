#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CPHBEJOMNNK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CKCGDAFLJEJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CKCGDAFLJEJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CKCGDAFLJEJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814ED0)
#define CKCGDAFLJEJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CKCGDAFLJEJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x814EB0)
#define CKCGDAFLJEJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814EC0)
#define CKCGDAFLJEJ_NCGCLHBJIBE_1_OFFSET UNITYSDK_OFFSET(0x16CF1F70)
#define CKCGDAFLJEJ_NCGCLHBJIBE_OFFSET UNITYSDK_OFFSET(0x16CF1F00)
#define CKCGDAFLJEJ___INIT_OFFSET UNITYSDK_OFFSET(0x814E90)

inline static constexpr unsigned int CKCGDAFLJEJ_TypeDefinitionIndex = 11267;

struct alignas(8) CKCGDAFLJEJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCGDAFLJEJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKCGDAFLJEJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CPHBEJOMNNK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CPHBEJOMNNK&))((::PBYTE)hIl2Cpp + CKCGDAFLJEJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CPHBEJOMNNK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CPHBEJOMNNK&, ::System::Int32&))((::PBYTE)hIl2Cpp + CKCGDAFLJEJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCGDAFLJEJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCGDAFLJEJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CKCGDAFLJEJ NCGCLHBJIBE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKCGDAFLJEJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKCGDAFLJEJ_NCGCLHBJIBE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CKCGDAFLJEJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKCGDAFLJEJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKCGDAFLJEJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CKCGDAFLJEJ NCGCLHBJIBE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CKCGDAFLJEJ CCPFNEJPEPE)
	{
		return ((::CKCGDAFLJEJ(*)(::FlatBuffers::ByteBuffer*, ::CKCGDAFLJEJ))((::PBYTE)hIl2Cpp + CKCGDAFLJEJ_NCGCLHBJIBE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
