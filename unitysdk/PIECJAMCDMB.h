#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LOBPCGHJGMO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PIECJAMCDMB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PIECJAMCDMB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PIECJAMCDMB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89A1A0)
#define PIECJAMCDMB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PIECJAMCDMB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89A1F0)
#define PIECJAMCDMB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89A1E0)
#define PIECJAMCDMB_NMDBMLDGFMP_1_OFFSET UNITYSDK_OFFSET(0x1D26D210)
#define PIECJAMCDMB_NMDBMLDGFMP_OFFSET UNITYSDK_OFFSET(0x1D26D1A0)
#define PIECJAMCDMB___INIT_OFFSET UNITYSDK_OFFSET(0x89A180)

inline static constexpr unsigned int PIECJAMCDMB_TypeDefinitionIndex = 17544;

struct alignas(8) PIECJAMCDMB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIECJAMCDMB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIECJAMCDMB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PIECJAMCDMB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIECJAMCDMB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIECJAMCDMB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIECJAMCDMB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PIECJAMCDMB NMDBMLDGFMP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIECJAMCDMB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIECJAMCDMB_NMDBMLDGFMP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::PIECJAMCDMB NMDBMLDGFMP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PIECJAMCDMB CCPFNEJPEPE)
	{
		return ((::PIECJAMCDMB(*)(::FlatBuffers::ByteBuffer*, ::PIECJAMCDMB))((::PBYTE)hIl2Cpp + PIECJAMCDMB_NMDBMLDGFMP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIECJAMCDMB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LOBPCGHJGMO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LOBPCGHJGMO&, ::System::Int32&))((::PBYTE)hIl2Cpp + PIECJAMCDMB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LOBPCGHJGMO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LOBPCGHJGMO&))((::PBYTE)hIl2Cpp + PIECJAMCDMB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
