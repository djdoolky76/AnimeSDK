#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OFIECCEFFPG.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FNBFBMICLLB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FNBFBMICLLB_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x87C740)
#define FNBFBMICLLB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87C6F0)
#define FNBFBMICLLB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FNBFBMICLLB_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define FNBFBMICLLB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87C730)
#define FNBFBMICLLB_MDEJIKFNIAM_1_OFFSET UNITYSDK_OFFSET(0x1A6CDED0)
#define FNBFBMICLLB_MDEJIKFNIAM_OFFSET UNITYSDK_OFFSET(0x1A6CDB70)
#define FNBFBMICLLB___INIT_OFFSET UNITYSDK_OFFSET(0x87C6D0)

inline static constexpr unsigned int FNBFBMICLLB_TypeDefinitionIndex = 12546;

struct alignas(8) FNBFBMICLLB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBFBMICLLB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNBFBMICLLB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FNBFBMICLLB MDEJIKFNIAM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FNBFBMICLLB CCPFNEJPEPE)
	{
		return ((::FNBFBMICLLB(*)(::FlatBuffers::ByteBuffer*, ::FNBFBMICLLB))((::PBYTE)hIl2Cpp + FNBFBMICLLB_MDEJIKFNIAM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::FNBFBMICLLB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNBFBMICLLB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNBFBMICLLB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBFBMICLLB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Nullable_1<::OFIECCEFFPG> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::OFIECCEFFPG>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNBFBMICLLB_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBFBMICLLB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Nullable_1<::OFIECCEFFPG> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::OFIECCEFFPG>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FNBFBMICLLB_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	/*
	static ::FNBFBMICLLB MDEJIKFNIAM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNBFBMICLLB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNBFBMICLLB_MDEJIKFNIAM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
