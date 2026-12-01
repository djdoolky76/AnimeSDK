#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PDKPFBELPFA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JAPBGJIBAJA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JAPBGJIBAJA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JAPBGJIBAJA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B6D50)
#define JAPBGJIBAJA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JAPBGJIBAJA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B6D30)
#define JAPBGJIBAJA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B6D40)
#define JAPBGJIBAJA_NFIMICDBCFN_1_OFFSET UNITYSDK_OFFSET(0x1495FE20)
#define JAPBGJIBAJA_NFIMICDBCFN_OFFSET UNITYSDK_OFFSET(0x1495FD80)
#define JAPBGJIBAJA___INIT_OFFSET UNITYSDK_OFFSET(0x7B6D10)

inline static constexpr unsigned int JAPBGJIBAJA_TypeDefinitionIndex = 14491;

struct alignas(8) JAPBGJIBAJA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAPBGJIBAJA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAPBGJIBAJA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JAPBGJIBAJA NFIMICDBCFN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JAPBGJIBAJA CCPFNEJPEPE)
	{
		return ((::JAPBGJIBAJA(*)(::FlatBuffers::ByteBuffer*, ::JAPBGJIBAJA))((::PBYTE)hIl2Cpp + JAPBGJIBAJA_NFIMICDBCFN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JAPBGJIBAJA NFIMICDBCFN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JAPBGJIBAJA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAPBGJIBAJA_NFIMICDBCFN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PDKPFBELPFA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PDKPFBELPFA&, ::System::Int32&))((::PBYTE)hIl2Cpp + JAPBGJIBAJA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PDKPFBELPFA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PDKPFBELPFA&))((::PBYTE)hIl2Cpp + JAPBGJIBAJA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAPBGJIBAJA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAPBGJIBAJA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JAPBGJIBAJA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JAPBGJIBAJA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAPBGJIBAJA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
