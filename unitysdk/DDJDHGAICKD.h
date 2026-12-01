#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LHCMJFLNGGG.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DDJDHGAICKD_BMGCHNEJNML_1_OFFSET UNITYSDK_OFFSET(0x17980BB0)
#define DDJDHGAICKD_BMGCHNEJNML_OFFSET UNITYSDK_OFFSET(0x17980AF0)
#define DDJDHGAICKD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DDJDHGAICKD_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x831750)
#define DDJDHGAICKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x831710)
#define DDJDHGAICKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DDJDHGAICKD_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define DDJDHGAICKD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x831770)
#define DDJDHGAICKD___INIT_OFFSET UNITYSDK_OFFSET(0x8316F0)

inline static constexpr unsigned int DDJDHGAICKD_TypeDefinitionIndex = 15842;

struct alignas(8) DDJDHGAICKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJDHGAICKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDJDHGAICKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::LHCMJFLNGGG> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::LHCMJFLNGGG>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDJDHGAICKD_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	::DDJDHGAICKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDJDHGAICKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDJDHGAICKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::LHCMJFLNGGG> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::LHCMJFLNGGG>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DDJDHGAICKD_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	/*
	static ::DDJDHGAICKD BMGCHNEJNML(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DDJDHGAICKD CCPFNEJPEPE)
	{
		return ((::DDJDHGAICKD(*)(::FlatBuffers::ByteBuffer*, ::DDJDHGAICKD))((::PBYTE)hIl2Cpp + DDJDHGAICKD_BMGCHNEJNML_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJDHGAICKD_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJDHGAICKD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DDJDHGAICKD BMGCHNEJNML_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDJDHGAICKD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDJDHGAICKD_BMGCHNEJNML_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
