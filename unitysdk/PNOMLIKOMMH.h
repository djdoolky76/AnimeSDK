#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IPBHLPOCDGG.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PNOMLIKOMMH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PNOMLIKOMMH_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x93DA90)
#define PNOMLIKOMMH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93DA50)
#define PNOMLIKOMMH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PNOMLIKOMMH_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define PNOMLIKOMMH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93DA40)
#define PNOMLIKOMMH_IJMIAKGIDLA_1_OFFSET UNITYSDK_OFFSET(0x1EDC9C50)
#define PNOMLIKOMMH_IJMIAKGIDLA_OFFSET UNITYSDK_OFFSET(0x1EDC9BE0)
#define PNOMLIKOMMH___INIT_OFFSET UNITYSDK_OFFSET(0x93DA20)

inline static constexpr unsigned int PNOMLIKOMMH_TypeDefinitionIndex = 12096;

struct alignas(8) PNOMLIKOMMH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNOMLIKOMMH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNOMLIKOMMH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNOMLIKOMMH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PNOMLIKOMMH IJMIAKGIDLA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PNOMLIKOMMH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNOMLIKOMMH_IJMIAKGIDLA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::IPBHLPOCDGG> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::IPBHLPOCDGG>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PNOMLIKOMMH_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNOMLIKOMMH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::PNOMLIKOMMH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PNOMLIKOMMH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PNOMLIKOMMH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PNOMLIKOMMH IJMIAKGIDLA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PNOMLIKOMMH CCPFNEJPEPE)
	{
		return ((::PNOMLIKOMMH(*)(::FlatBuffers::ByteBuffer*, ::PNOMLIKOMMH))((::PBYTE)hIl2Cpp + PNOMLIKOMMH_IJMIAKGIDLA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Nullable_1<::IPBHLPOCDGG> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::IPBHLPOCDGG>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PNOMLIKOMMH_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}
};
