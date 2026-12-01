#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FOEEPGNGAFF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JDHGHIJPGCJ_DCGDKEAMELO_1_OFFSET UNITYSDK_OFFSET(0x17C32800)
#define JDHGHIJPGCJ_DCGDKEAMELO_OFFSET UNITYSDK_OFFSET(0x17C32790)
#define JDHGHIJPGCJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JDHGHIJPGCJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JDHGHIJPGCJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x838850)
#define JDHGHIJPGCJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JDHGHIJPGCJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x838890)
#define JDHGHIJPGCJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x838840)
#define JDHGHIJPGCJ___INIT_OFFSET UNITYSDK_OFFSET(0x838820)

inline static constexpr unsigned int JDHGHIJPGCJ_TypeDefinitionIndex = 9925;

struct alignas(8) JDHGHIJPGCJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHGHIJPGCJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDHGHIJPGCJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHGHIJPGCJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHGHIJPGCJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::JDHGHIJPGCJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JDHGHIJPGCJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDHGHIJPGCJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FOEEPGNGAFF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FOEEPGNGAFF&, ::System::Int32&))((::PBYTE)hIl2Cpp + JDHGHIJPGCJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JDHGHIJPGCJ DCGDKEAMELO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JDHGHIJPGCJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDHGHIJPGCJ_DCGDKEAMELO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FOEEPGNGAFF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FOEEPGNGAFF&))((::PBYTE)hIl2Cpp + JDHGHIJPGCJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JDHGHIJPGCJ DCGDKEAMELO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JDHGHIJPGCJ CCPFNEJPEPE)
	{
		return ((::JDHGHIJPGCJ(*)(::FlatBuffers::ByteBuffer*, ::JDHGHIJPGCJ))((::PBYTE)hIl2Cpp + JDHGHIJPGCJ_DCGDKEAMELO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
