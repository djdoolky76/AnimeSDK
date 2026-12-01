#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FNBGOPHIEJP.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CFMOKAPACOL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CFMOKAPACOL_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x814A40)
#define CFMOKAPACOL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814A70)
#define CFMOKAPACOL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CFMOKAPACOL_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define CFMOKAPACOL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814A60)
#define CFMOKAPACOL_JLMNANJOADL_1_OFFSET UNITYSDK_OFFSET(0x16CED490)
#define CFMOKAPACOL_JLMNANJOADL_OFFSET UNITYSDK_OFFSET(0x16CED420)
#define CFMOKAPACOL___INIT_OFFSET UNITYSDK_OFFSET(0x814A20)

inline static constexpr unsigned int CFMOKAPACOL_TypeDefinitionIndex = 9498;

struct alignas(8) CFMOKAPACOL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFMOKAPACOL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFMOKAPACOL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFMOKAPACOL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Nullable_1<::FNBGOPHIEJP> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::FNBGOPHIEJP>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CFMOKAPACOL_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	/*
	static ::CFMOKAPACOL JLMNANJOADL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFMOKAPACOL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFMOKAPACOL_JLMNANJOADL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::CFMOKAPACOL JLMNANJOADL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CFMOKAPACOL CCPFNEJPEPE)
	{
		return ((::CFMOKAPACOL(*)(::FlatBuffers::ByteBuffer*, ::CFMOKAPACOL))((::PBYTE)hIl2Cpp + CFMOKAPACOL_JLMNANJOADL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Nullable_1<::FNBGOPHIEJP> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::FNBGOPHIEJP>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CFMOKAPACOL_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFMOKAPACOL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::CFMOKAPACOL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFMOKAPACOL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFMOKAPACOL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
