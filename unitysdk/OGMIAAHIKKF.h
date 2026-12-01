#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GNPDNJLOKGI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OGMIAAHIKKF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OGMIAAHIKKF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OGMIAAHIKKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x899B30)
#define OGMIAAHIKKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OGMIAAHIKKF_HAIJLFDLEHB_1_OFFSET UNITYSDK_OFFSET(0x1D25FB60)
#define OGMIAAHIKKF_HAIJLFDLEHB_OFFSET UNITYSDK_OFFSET(0x1D25FAF0)
#define OGMIAAHIKKF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x899B70)
#define OGMIAAHIKKF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x899B20)
#define OGMIAAHIKKF___INIT_OFFSET UNITYSDK_OFFSET(0x899B00)

inline static constexpr unsigned int OGMIAAHIKKF_TypeDefinitionIndex = 10913;

struct alignas(8) OGMIAAHIKKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGMIAAHIKKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGMIAAHIKKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OGMIAAHIKKF HAIJLFDLEHB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGMIAAHIKKF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGMIAAHIKKF_HAIJLFDLEHB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GNPDNJLOKGI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GNPDNJLOKGI&))((::PBYTE)hIl2Cpp + OGMIAAHIKKF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGMIAAHIKKF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OGMIAAHIKKF HAIJLFDLEHB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OGMIAAHIKKF CCPFNEJPEPE)
	{
		return ((::OGMIAAHIKKF(*)(::FlatBuffers::ByteBuffer*, ::OGMIAAHIKKF))((::PBYTE)hIl2Cpp + OGMIAAHIKKF_HAIJLFDLEHB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::OGMIAAHIKKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OGMIAAHIKKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OGMIAAHIKKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGMIAAHIKKF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GNPDNJLOKGI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GNPDNJLOKGI&, ::System::Int32&))((::PBYTE)hIl2Cpp + OGMIAAHIKKF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
