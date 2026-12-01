#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OLAJBIJALII.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EFPLPNHGOCA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EFPLPNHGOCA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EFPLPNHGOCA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8257F0)
#define EFPLPNHGOCA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EFPLPNHGOCA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x825830)
#define EFPLPNHGOCA_NKPIKOPPDLG_1_OFFSET UNITYSDK_OFFSET(0x174EFC10)
#define EFPLPNHGOCA_NKPIKOPPDLG_OFFSET UNITYSDK_OFFSET(0x174EFB70)
#define EFPLPNHGOCA___INIT_OFFSET UNITYSDK_OFFSET(0x8257D0)

inline static constexpr unsigned int EFPLPNHGOCA_TypeDefinitionIndex = 15106;

struct alignas(8) EFPLPNHGOCA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFPLPNHGOCA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFPLPNHGOCA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EFPLPNHGOCA NKPIKOPPDLG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EFPLPNHGOCA CCPFNEJPEPE)
	{
		return ((::EFPLPNHGOCA(*)(::FlatBuffers::ByteBuffer*, ::EFPLPNHGOCA))((::PBYTE)hIl2Cpp + EFPLPNHGOCA_NKPIKOPPDLG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::EFPLPNHGOCA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EFPLPNHGOCA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFPLPNHGOCA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EFPLPNHGOCA NKPIKOPPDLG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EFPLPNHGOCA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFPLPNHGOCA_NKPIKOPPDLG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFPLPNHGOCA_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFPLPNHGOCA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OLAJBIJALII& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OLAJBIJALII&))((::PBYTE)hIl2Cpp + EFPLPNHGOCA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
