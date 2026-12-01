#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HJJKIAKMCNB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DDPGMHMCBDL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DDPGMHMCBDL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DDPGMHMCBDL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D2530)
#define DDPGMHMCBDL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DDPGMHMCBDL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D2570)
#define DDPGMHMCBDL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D2580)
#define DDPGMHMCBDL_JAJHFDFDEHC_1_OFFSET UNITYSDK_OFFSET(0x15293FD0)
#define DDPGMHMCBDL_JAJHFDFDEHC_OFFSET UNITYSDK_OFFSET(0x15293E70)
#define DDPGMHMCBDL___INIT_OFFSET UNITYSDK_OFFSET(0x7D2510)

inline static constexpr unsigned int DDPGMHMCBDL_TypeDefinitionIndex = 15038;

struct alignas(8) DDPGMHMCBDL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPGMHMCBDL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDPGMHMCBDL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DDPGMHMCBDL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDPGMHMCBDL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDPGMHMCBDL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DDPGMHMCBDL JAJHFDFDEHC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DDPGMHMCBDL CCPFNEJPEPE)
	{
		return ((::DDPGMHMCBDL(*)(::FlatBuffers::ByteBuffer*, ::DDPGMHMCBDL))((::PBYTE)hIl2Cpp + DDPGMHMCBDL_JAJHFDFDEHC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPGMHMCBDL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HJJKIAKMCNB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HJJKIAKMCNB&))((::PBYTE)hIl2Cpp + DDPGMHMCBDL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DDPGMHMCBDL JAJHFDFDEHC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDPGMHMCBDL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDPGMHMCBDL_JAJHFDFDEHC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HJJKIAKMCNB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HJJKIAKMCNB&, ::System::Int32&))((::PBYTE)hIl2Cpp + DDPGMHMCBDL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPGMHMCBDL_IGEMJOIFLJN_OFFSET))(this);
	}
};
