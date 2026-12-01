#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LBHNLAGHNJA.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IFLMECMKGHI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IFLMECMKGHI_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x7E3250)
#define IFLMECMKGHI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E3210)
#define IFLMECMKGHI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IFLMECMKGHI_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define IFLMECMKGHI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E3200)
#define IFLMECMKGHI_NLKGBEKOCPO_1_OFFSET UNITYSDK_OFFSET(0x158B1F20)
#define IFLMECMKGHI_NLKGBEKOCPO_OFFSET UNITYSDK_OFFSET(0x158B1EB0)
#define IFLMECMKGHI___INIT_OFFSET UNITYSDK_OFFSET(0x7E31E0)

inline static constexpr unsigned int IFLMECMKGHI_TypeDefinitionIndex = 17557;

struct alignas(8) IFLMECMKGHI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFLMECMKGHI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFLMECMKGHI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::LBHNLAGHNJA> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::LBHNLAGHNJA>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFLMECMKGHI_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFLMECMKGHI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IFLMECMKGHI NLKGBEKOCPO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFLMECMKGHI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFLMECMKGHI_NLKGBEKOCPO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::IFLMECMKGHI NLKGBEKOCPO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IFLMECMKGHI CCPFNEJPEPE)
	{
		return ((::IFLMECMKGHI(*)(::FlatBuffers::ByteBuffer*, ::IFLMECMKGHI))((::PBYTE)hIl2Cpp + IFLMECMKGHI_NLKGBEKOCPO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::IFLMECMKGHI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFLMECMKGHI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFLMECMKGHI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFLMECMKGHI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Nullable_1<::LBHNLAGHNJA> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::LBHNLAGHNJA>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IFLMECMKGHI_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}
};
