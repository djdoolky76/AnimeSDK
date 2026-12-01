#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OBDAIFBCEFD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DLBNINEHEKF_DJGBNDFKBLM_1_OFFSET UNITYSDK_OFFSET(0x145A2030)
#define DLBNINEHEKF_DJGBNDFKBLM_OFFSET UNITYSDK_OFFSET(0x145A1FC0)
#define DLBNINEHEKF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DLBNINEHEKF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DLBNINEHEKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AB530)
#define DLBNINEHEKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DLBNINEHEKF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AB520)
#define DLBNINEHEKF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AB510)
#define DLBNINEHEKF___INIT_OFFSET UNITYSDK_OFFSET(0x7AB4F0)

inline static constexpr unsigned int DLBNINEHEKF_TypeDefinitionIndex = 15192;

struct alignas(8) DLBNINEHEKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBNINEHEKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLBNINEHEKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBNINEHEKF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OBDAIFBCEFD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBDAIFBCEFD&, ::System::Int32&))((::PBYTE)hIl2Cpp + DLBNINEHEKF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DLBNINEHEKF DJGBNDFKBLM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLBNINEHEKF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLBNINEHEKF_DJGBNDFKBLM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::DLBNINEHEKF DJGBNDFKBLM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DLBNINEHEKF CCPFNEJPEPE)
	{
		return ((::DLBNINEHEKF(*)(::FlatBuffers::ByteBuffer*, ::DLBNINEHEKF))((::PBYTE)hIl2Cpp + DLBNINEHEKF_DJGBNDFKBLM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DLBNINEHEKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLBNINEHEKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLBNINEHEKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBNINEHEKF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OBDAIFBCEFD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBDAIFBCEFD&))((::PBYTE)hIl2Cpp + DLBNINEHEKF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
