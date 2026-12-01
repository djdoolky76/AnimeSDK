#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IOFDMBPJDEA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BKFBFBGIFIA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BKFBFBGIFIA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BKFBFBGIFIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84E730)
#define BKFBFBGIFIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BKFBFBGIFIA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84E710)
#define BKFBFBGIFIA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84E720)
#define BKFBFBGIFIA_ODGBDPOJFHA_1_OFFSET UNITYSDK_OFFSET(0x185F85C0)
#define BKFBFBGIFIA_ODGBDPOJFHA_OFFSET UNITYSDK_OFFSET(0x185F8520)
#define BKFBFBGIFIA___INIT_OFFSET UNITYSDK_OFFSET(0x84E6F0)

inline static constexpr unsigned int BKFBFBGIFIA_TypeDefinitionIndex = 15776;

struct alignas(8) BKFBFBGIFIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFBFBGIFIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKFBFBGIFIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IOFDMBPJDEA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOFDMBPJDEA&, ::System::Int32&))((::PBYTE)hIl2Cpp + BKFBFBGIFIA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IOFDMBPJDEA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOFDMBPJDEA&))((::PBYTE)hIl2Cpp + BKFBFBGIFIA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFBFBGIFIA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BKFBFBGIFIA ODGBDPOJFHA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BKFBFBGIFIA CCPFNEJPEPE)
	{
		return ((::BKFBFBGIFIA(*)(::FlatBuffers::ByteBuffer*, ::BKFBFBGIFIA))((::PBYTE)hIl2Cpp + BKFBFBGIFIA_ODGBDPOJFHA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::BKFBFBGIFIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKFBFBGIFIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKFBFBGIFIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BKFBFBGIFIA ODGBDPOJFHA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKFBFBGIFIA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKFBFBGIFIA_ODGBDPOJFHA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFBFBGIFIA_ELHEGLOJKPK_OFFSET))(this);
	}
};
