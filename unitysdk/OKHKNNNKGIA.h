#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HKBLHHKMHJO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OKHKNNNKGIA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OKHKNNNKGIA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OKHKNNNKGIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94EC00)
#define OKHKNNNKGIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKHKNNNKGIA_GOKJNENEIFN_1_OFFSET UNITYSDK_OFFSET(0x1F159A50)
#define OKHKNNNKGIA_GOKJNENEIFN_OFFSET UNITYSDK_OFFSET(0x1F1599E0)
#define OKHKNNNKGIA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x94EC40)
#define OKHKNNNKGIA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94EBF0)
#define OKHKNNNKGIA___INIT_OFFSET UNITYSDK_OFFSET(0x94EBD0)

inline static constexpr unsigned int OKHKNNNKGIA_TypeDefinitionIndex = 17567;

struct alignas(8) OKHKNNNKGIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHKNNNKGIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKHKNNNKGIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHKNNNKGIA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHKNNNKGIA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OKHKNNNKGIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKHKNNNKGIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKHKNNNKGIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::OKHKNNNKGIA GOKJNENEIFN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKHKNNNKGIA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKHKNNNKGIA_GOKJNENEIFN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::OKHKNNNKGIA GOKJNENEIFN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OKHKNNNKGIA CCPFNEJPEPE)
	{
		return ((::OKHKNNNKGIA(*)(::FlatBuffers::ByteBuffer*, ::OKHKNNNKGIA))((::PBYTE)hIl2Cpp + OKHKNNNKGIA_GOKJNENEIFN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HKBLHHKMHJO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HKBLHHKMHJO&, ::System::Int32&))((::PBYTE)hIl2Cpp + OKHKNNNKGIA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HKBLHHKMHJO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HKBLHHKMHJO&))((::PBYTE)hIl2Cpp + OKHKNNNKGIA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
