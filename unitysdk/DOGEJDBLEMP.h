#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IEPDALGDNIB.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DOGEJDBLEMP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DOGEJDBLEMP_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x86BE70)
#define DOGEJDBLEMP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86BE90)
#define DOGEJDBLEMP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DOGEJDBLEMP_HDCKELKHMMN_1_OFFSET UNITYSDK_OFFSET(0x190C3A40)
#define DOGEJDBLEMP_HDCKELKHMMN_OFFSET UNITYSDK_OFFSET(0x190C39D0)
#define DOGEJDBLEMP_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define DOGEJDBLEMP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86BED0)
#define DOGEJDBLEMP___INIT_OFFSET UNITYSDK_OFFSET(0x86BE50)

inline static constexpr unsigned int DOGEJDBLEMP_TypeDefinitionIndex = 16098;

struct alignas(8) DOGEJDBLEMP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOGEJDBLEMP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DOGEJDBLEMP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::IEPDALGDNIB> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::IEPDALGDNIB>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DOGEJDBLEMP_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	/*
	::DOGEJDBLEMP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DOGEJDBLEMP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DOGEJDBLEMP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DOGEJDBLEMP HDCKELKHMMN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DOGEJDBLEMP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DOGEJDBLEMP_HDCKELKHMMN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOGEJDBLEMP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Nullable_1<::IEPDALGDNIB> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::IEPDALGDNIB>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DOGEJDBLEMP_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOGEJDBLEMP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DOGEJDBLEMP HDCKELKHMMN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DOGEJDBLEMP CCPFNEJPEPE)
	{
		return ((::DOGEJDBLEMP(*)(::FlatBuffers::ByteBuffer*, ::DOGEJDBLEMP))((::PBYTE)hIl2Cpp + DOGEJDBLEMP_HDCKELKHMMN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
