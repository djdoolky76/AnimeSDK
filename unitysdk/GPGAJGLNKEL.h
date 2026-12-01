#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JGEOCMFMMMC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GPGAJGLNKEL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GPGAJGLNKEL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GPGAJGLNKEL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A7930)
#define GPGAJGLNKEL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GPGAJGLNKEL_IGEKMIANBML_1_OFFSET UNITYSDK_OFFSET(0x14547290)
#define GPGAJGLNKEL_IGEKMIANBML_OFFSET UNITYSDK_OFFSET(0x145470F0)
#define GPGAJGLNKEL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A7970)
#define GPGAJGLNKEL___INIT_OFFSET UNITYSDK_OFFSET(0x7A7910)

inline static constexpr unsigned int GPGAJGLNKEL_TypeDefinitionIndex = 16126;

struct alignas(8) GPGAJGLNKEL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPGAJGLNKEL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPGAJGLNKEL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GPGAJGLNKEL IGEKMIANBML(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GPGAJGLNKEL CCPFNEJPEPE)
	{
		return ((::GPGAJGLNKEL(*)(::FlatBuffers::ByteBuffer*, ::GPGAJGLNKEL))((::PBYTE)hIl2Cpp + GPGAJGLNKEL_IGEKMIANBML_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::GPGAJGLNKEL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPGAJGLNKEL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPGAJGLNKEL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JGEOCMFMMMC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JGEOCMFMMMC&))((::PBYTE)hIl2Cpp + GPGAJGLNKEL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPGAJGLNKEL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GPGAJGLNKEL IGEKMIANBML_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPGAJGLNKEL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPGAJGLNKEL_IGEKMIANBML_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPGAJGLNKEL_IGEMJOIFLJN_OFFSET))(this);
	}
};
