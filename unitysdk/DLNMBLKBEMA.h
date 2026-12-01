#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MIGNMMJFGBH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DLNMBLKBEMA_EGFOGBGJNIK_1_OFFSET UNITYSDK_OFFSET(0x1934D0F0)
#define DLNMBLKBEMA_EGFOGBGJNIK_OFFSET UNITYSDK_OFFSET(0x1934D080)
#define DLNMBLKBEMA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DLNMBLKBEMA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DLNMBLKBEMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86EED0)
#define DLNMBLKBEMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DLNMBLKBEMA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86EF10)
#define DLNMBLKBEMA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86EEC0)
#define DLNMBLKBEMA___INIT_OFFSET UNITYSDK_OFFSET(0x86EEA0)

inline static constexpr unsigned int DLNMBLKBEMA_TypeDefinitionIndex = 9619;

struct alignas(8) DLNMBLKBEMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLNMBLKBEMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLNMBLKBEMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MIGNMMJFGBH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MIGNMMJFGBH&))((::PBYTE)hIl2Cpp + DLNMBLKBEMA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLNMBLKBEMA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DLNMBLKBEMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLNMBLKBEMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLNMBLKBEMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DLNMBLKBEMA EGFOGBGJNIK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLNMBLKBEMA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLNMBLKBEMA_EGFOGBGJNIK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::DLNMBLKBEMA EGFOGBGJNIK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DLNMBLKBEMA CCPFNEJPEPE)
	{
		return ((::DLNMBLKBEMA(*)(::FlatBuffers::ByteBuffer*, ::DLNMBLKBEMA))((::PBYTE)hIl2Cpp + DLNMBLKBEMA_EGFOGBGJNIK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLNMBLKBEMA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MIGNMMJFGBH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MIGNMMJFGBH&, ::System::Int32&))((::PBYTE)hIl2Cpp + DLNMBLKBEMA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
