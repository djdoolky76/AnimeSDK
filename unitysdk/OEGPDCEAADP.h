#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IGMIJKNMKBF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OEGPDCEAADP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OEGPDCEAADP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OEGPDCEAADP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A47D0)
#define OEGPDCEAADP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OEGPDCEAADP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A4810)
#define OEGPDCEAADP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A4820)
#define OEGPDCEAADP_JEMDLKGNMPC_1_OFFSET UNITYSDK_OFFSET(0x1DA24460)
#define OEGPDCEAADP_JEMDLKGNMPC_OFFSET UNITYSDK_OFFSET(0x1DA243F0)
#define OEGPDCEAADP___INIT_OFFSET UNITYSDK_OFFSET(0x8A47B0)

inline static constexpr unsigned int OEGPDCEAADP_TypeDefinitionIndex = 11283;

struct alignas(8) OEGPDCEAADP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGPDCEAADP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEGPDCEAADP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OEGPDCEAADP JEMDLKGNMPC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEGPDCEAADP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEGPDCEAADP_JEMDLKGNMPC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IGMIJKNMKBF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IGMIJKNMKBF&))((::PBYTE)hIl2Cpp + OEGPDCEAADP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::OEGPDCEAADP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEGPDCEAADP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEGPDCEAADP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IGMIJKNMKBF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IGMIJKNMKBF&, ::System::Int32&))((::PBYTE)hIl2Cpp + OEGPDCEAADP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::OEGPDCEAADP JEMDLKGNMPC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OEGPDCEAADP CCPFNEJPEPE)
	{
		return ((::OEGPDCEAADP(*)(::FlatBuffers::ByteBuffer*, ::OEGPDCEAADP))((::PBYTE)hIl2Cpp + OEGPDCEAADP_JEMDLKGNMPC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGPDCEAADP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGPDCEAADP_IGEMJOIFLJN_OFFSET))(this);
	}
};
