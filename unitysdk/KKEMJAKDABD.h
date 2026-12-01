#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AJIGGHBMNDE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KKEMJAKDABD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KKEMJAKDABD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KKEMJAKDABD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82DFB0)
#define KKEMJAKDABD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KKEMJAKDABD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82DFF0)
#define KKEMJAKDABD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82E000)
#define KKEMJAKDABD_LBLONNCGGFK_1_OFFSET UNITYSDK_OFFSET(0x1782CC00)
#define KKEMJAKDABD_LBLONNCGGFK_OFFSET UNITYSDK_OFFSET(0x1782CB90)
#define KKEMJAKDABD___INIT_OFFSET UNITYSDK_OFFSET(0x82DF90)

inline static constexpr unsigned int KKEMJAKDABD_TypeDefinitionIndex = 15491;

struct alignas(8) KKEMJAKDABD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKEMJAKDABD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKEMJAKDABD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KKEMJAKDABD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KKEMJAKDABD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKEMJAKDABD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KKEMJAKDABD LBLONNCGGFK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KKEMJAKDABD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKEMJAKDABD_LBLONNCGGFK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AJIGGHBMNDE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AJIGGHBMNDE&, ::System::Int32&))((::PBYTE)hIl2Cpp + KKEMJAKDABD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KKEMJAKDABD LBLONNCGGFK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KKEMJAKDABD CCPFNEJPEPE)
	{
		return ((::KKEMJAKDABD(*)(::FlatBuffers::ByteBuffer*, ::KKEMJAKDABD))((::PBYTE)hIl2Cpp + KKEMJAKDABD_LBLONNCGGFK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKEMJAKDABD_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AJIGGHBMNDE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AJIGGHBMNDE&))((::PBYTE)hIl2Cpp + KKEMJAKDABD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKEMJAKDABD_IGEMJOIFLJN_OFFSET))(this);
	}
};
