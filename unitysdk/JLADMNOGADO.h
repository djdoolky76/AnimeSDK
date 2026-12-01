#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JLADMNOGADO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JLADMNOGADO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x849540)
#define JLADMNOGADO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JLADMNOGADO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x849530)
#define JLADMNOGADO_LPHGIKOLOJF_1_OFFSET UNITYSDK_OFFSET(0x1824E040)
#define JLADMNOGADO_LPHGIKOLOJF_OFFSET UNITYSDK_OFFSET(0x1824DFD0)
#define JLADMNOGADO___INIT_OFFSET UNITYSDK_OFFSET(0x849510)

inline static constexpr unsigned int JLADMNOGADO_TypeDefinitionIndex = 11918;

struct alignas(8) JLADMNOGADO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLADMNOGADO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLADMNOGADO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLADMNOGADO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLADMNOGADO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JLADMNOGADO LPHGIKOLOJF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JLADMNOGADO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLADMNOGADO_LPHGIKOLOJF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::JLADMNOGADO LPHGIKOLOJF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JLADMNOGADO CCPFNEJPEPE)
	{
		return ((::JLADMNOGADO(*)(::FlatBuffers::ByteBuffer*, ::JLADMNOGADO))((::PBYTE)hIl2Cpp + JLADMNOGADO_LPHGIKOLOJF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::JLADMNOGADO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JLADMNOGADO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLADMNOGADO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
