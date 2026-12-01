#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OGMPPIDOCJC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AODNIJLCPMO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AODNIJLCPMO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AODNIJLCPMO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D6180)
#define AODNIJLCPMO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AODNIJLCPMO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D6160)
#define AODNIJLCPMO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6170)
#define AODNIJLCPMO_MPEALNFJIFC_1_OFFSET UNITYSDK_OFFSET(0x15339840)
#define AODNIJLCPMO_MPEALNFJIFC_OFFSET UNITYSDK_OFFSET(0x153397A0)
#define AODNIJLCPMO___INIT_OFFSET UNITYSDK_OFFSET(0x7D6140)

inline static constexpr unsigned int AODNIJLCPMO_TypeDefinitionIndex = 14657;

struct alignas(8) AODNIJLCPMO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AODNIJLCPMO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AODNIJLCPMO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OGMPPIDOCJC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OGMPPIDOCJC&))((::PBYTE)hIl2Cpp + AODNIJLCPMO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OGMPPIDOCJC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OGMPPIDOCJC&, ::System::Int32&))((::PBYTE)hIl2Cpp + AODNIJLCPMO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AODNIJLCPMO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AODNIJLCPMO MPEALNFJIFC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AODNIJLCPMO CCPFNEJPEPE)
	{
		return ((::AODNIJLCPMO(*)(::FlatBuffers::ByteBuffer*, ::AODNIJLCPMO))((::PBYTE)hIl2Cpp + AODNIJLCPMO_MPEALNFJIFC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::AODNIJLCPMO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AODNIJLCPMO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AODNIJLCPMO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AODNIJLCPMO MPEALNFJIFC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AODNIJLCPMO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AODNIJLCPMO_MPEALNFJIFC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AODNIJLCPMO_ELHEGLOJKPK_OFFSET))(this);
	}
};
