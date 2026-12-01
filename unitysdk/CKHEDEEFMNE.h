#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JEHAMLGENMH.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CKHEDEEFMNE_BOHJHAFBHHL_1_OFFSET UNITYSDK_OFFSET(0x18607A20)
#define CKHEDEEFMNE_BOHJHAFBHHL_OFFSET UNITYSDK_OFFSET(0x18607920)
#define CKHEDEEFMNE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CKHEDEEFMNE_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x84ED70)
#define CKHEDEEFMNE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84EDA0)
#define CKHEDEEFMNE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CKHEDEEFMNE_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define CKHEDEEFMNE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84ED90)
#define CKHEDEEFMNE___INIT_OFFSET UNITYSDK_OFFSET(0x84ED50)

inline static constexpr unsigned int CKHEDEEFMNE_TypeDefinitionIndex = 9721;

struct alignas(8) CKHEDEEFMNE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHEDEEFMNE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKHEDEEFMNE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::JEHAMLGENMH> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::JEHAMLGENMH>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CKHEDEEFMNE_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	/*
	static ::CKHEDEEFMNE BOHJHAFBHHL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CKHEDEEFMNE CCPFNEJPEPE)
	{
		return ((::CKHEDEEFMNE(*)(::FlatBuffers::ByteBuffer*, ::CKHEDEEFMNE))((::PBYTE)hIl2Cpp + CKHEDEEFMNE_BOHJHAFBHHL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHEDEEFMNE_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHEDEEFMNE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::CKHEDEEFMNE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKHEDEEFMNE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKHEDEEFMNE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::JEHAMLGENMH> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::JEHAMLGENMH>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CKHEDEEFMNE_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	static ::CKHEDEEFMNE BOHJHAFBHHL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKHEDEEFMNE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKHEDEEFMNE_BOHJHAFBHHL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
