#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OBCPMGFLPAF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MBDFKAHLKPL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MBDFKAHLKPL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MBDFKAHLKPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8398D0)
#define MBDFKAHLKPL_GEACIDEPACN_1_OFFSET UNITYSDK_OFFSET(0x17C545A0)
#define MBDFKAHLKPL_GEACIDEPACN_OFFSET UNITYSDK_OFFSET(0x17C54530)
#define MBDFKAHLKPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MBDFKAHLKPL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8398C0)
#define MBDFKAHLKPL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8398B0)
#define MBDFKAHLKPL___INIT_OFFSET UNITYSDK_OFFSET(0x839890)

inline static constexpr unsigned int MBDFKAHLKPL_TypeDefinitionIndex = 13622;

struct alignas(8) MBDFKAHLKPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDFKAHLKPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBDFKAHLKPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDFKAHLKPL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OBCPMGFLPAF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBCPMGFLPAF&))((::PBYTE)hIl2Cpp + MBDFKAHLKPL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OBCPMGFLPAF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBCPMGFLPAF&, ::System::Int32&))((::PBYTE)hIl2Cpp + MBDFKAHLKPL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::MBDFKAHLKPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBDFKAHLKPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBDFKAHLKPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDFKAHLKPL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MBDFKAHLKPL GEACIDEPACN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBDFKAHLKPL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBDFKAHLKPL_GEACIDEPACN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::MBDFKAHLKPL GEACIDEPACN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MBDFKAHLKPL CCPFNEJPEPE)
	{
		return ((::MBDFKAHLKPL(*)(::FlatBuffers::ByteBuffer*, ::MBDFKAHLKPL))((::PBYTE)hIl2Cpp + MBDFKAHLKPL_GEACIDEPACN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
