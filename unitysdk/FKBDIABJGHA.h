#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DMIGFAKGFMF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FKBDIABJGHA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FKBDIABJGHA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FKBDIABJGHA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87C5B0)
#define FKBDIABJGHA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FKBDIABJGHA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87C5A0)
#define FKBDIABJGHA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87C590)
#define FKBDIABJGHA_NCGDPFLILDJ_1_OFFSET UNITYSDK_OFFSET(0x1A6CC4F0)
#define FKBDIABJGHA_NCGDPFLILDJ_OFFSET UNITYSDK_OFFSET(0x1A6CC3F0)
#define FKBDIABJGHA___INIT_OFFSET UNITYSDK_OFFSET(0x87C570)

inline static constexpr unsigned int FKBDIABJGHA_TypeDefinitionIndex = 14224;

struct alignas(8) FKBDIABJGHA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKBDIABJGHA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKBDIABJGHA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FKBDIABJGHA NCGDPFLILDJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FKBDIABJGHA CCPFNEJPEPE)
	{
		return ((::FKBDIABJGHA(*)(::FlatBuffers::ByteBuffer*, ::FKBDIABJGHA))((::PBYTE)hIl2Cpp + FKBDIABJGHA_NCGDPFLILDJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKBDIABJGHA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FKBDIABJGHA NCGDPFLILDJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKBDIABJGHA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKBDIABJGHA_NCGDPFLILDJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DMIGFAKGFMF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DMIGFAKGFMF&))((::PBYTE)hIl2Cpp + FKBDIABJGHA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DMIGFAKGFMF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DMIGFAKGFMF&, ::System::Int32&))((::PBYTE)hIl2Cpp + FKBDIABJGHA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKBDIABJGHA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FKBDIABJGHA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKBDIABJGHA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKBDIABJGHA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
