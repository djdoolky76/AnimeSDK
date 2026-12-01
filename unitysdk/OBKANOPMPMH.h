#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IHNGPBGJFMC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OBKANOPMPMH_DLJFBILEPPH_1_OFFSET UNITYSDK_OFFSET(0x1D25B3D0)
#define OBKANOPMPMH_DLJFBILEPPH_OFFSET UNITYSDK_OFFSET(0x1D25B360)
#define OBKANOPMPMH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OBKANOPMPMH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OBKANOPMPMH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8999B0)
#define OBKANOPMPMH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBKANOPMPMH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8999F0)
#define OBKANOPMPMH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8999A0)
#define OBKANOPMPMH___INIT_OFFSET UNITYSDK_OFFSET(0x899980)

inline static constexpr unsigned int OBKANOPMPMH_TypeDefinitionIndex = 10092;

struct alignas(8) OBKANOPMPMH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKANOPMPMH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBKANOPMPMH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OBKANOPMPMH DLJFBILEPPH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBKANOPMPMH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBKANOPMPMH_DLJFBILEPPH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IHNGPBGJFMC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IHNGPBGJFMC&))((::PBYTE)hIl2Cpp + OBKANOPMPMH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKANOPMPMH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKANOPMPMH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OBKANOPMPMH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBKANOPMPMH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBKANOPMPMH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OBKANOPMPMH DLJFBILEPPH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OBKANOPMPMH CCPFNEJPEPE)
	{
		return ((::OBKANOPMPMH(*)(::FlatBuffers::ByteBuffer*, ::OBKANOPMPMH))((::PBYTE)hIl2Cpp + OBKANOPMPMH_DLJFBILEPPH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IHNGPBGJFMC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IHNGPBGJFMC&, ::System::Int32&))((::PBYTE)hIl2Cpp + OBKANOPMPMH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
