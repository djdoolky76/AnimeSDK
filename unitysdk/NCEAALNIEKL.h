#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LAJIIABCBFP.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NCEAALNIEKL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NCEAALNIEKL_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x83A070)
#define NCEAALNIEKL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83A030)
#define NCEAALNIEKL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NCEAALNIEKL_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define NCEAALNIEKL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83A020)
#define NCEAALNIEKL_NMACAONEFAG_1_OFFSET UNITYSDK_OFFSET(0x17C63BA0)
#define NCEAALNIEKL_NMACAONEFAG_OFFSET UNITYSDK_OFFSET(0x17C63B30)
#define NCEAALNIEKL___INIT_OFFSET UNITYSDK_OFFSET(0x83A000)

inline static constexpr unsigned int NCEAALNIEKL_TypeDefinitionIndex = 13820;

struct alignas(8) NCEAALNIEKL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEAALNIEKL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCEAALNIEKL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEAALNIEKL_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEAALNIEKL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NCEAALNIEKL NMACAONEFAG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCEAALNIEKL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCEAALNIEKL_NMACAONEFAG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::NCEAALNIEKL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCEAALNIEKL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCEAALNIEKL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::LAJIIABCBFP> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::LAJIIABCBFP>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCEAALNIEKL_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	static ::NCEAALNIEKL NMACAONEFAG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NCEAALNIEKL CCPFNEJPEPE)
	{
		return ((::NCEAALNIEKL(*)(::FlatBuffers::ByteBuffer*, ::NCEAALNIEKL))((::PBYTE)hIl2Cpp + NCEAALNIEKL_NMACAONEFAG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Nullable_1<::LAJIIABCBFP> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::LAJIIABCBFP>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NCEAALNIEKL_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}
};
