#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KHJOCDAFDKF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LMEHFEBFJAJ_DJKGFHHMNKA_1_OFFSET UNITYSDK_OFFSET(0x1772B690)
#define LMEHFEBFJAJ_DJKGFHHMNKA_OFFSET UNITYSDK_OFFSET(0x1772B5F0)
#define LMEHFEBFJAJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LMEHFEBFJAJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LMEHFEBFJAJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82A970)
#define LMEHFEBFJAJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LMEHFEBFJAJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82A950)
#define LMEHFEBFJAJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82A960)
#define LMEHFEBFJAJ___INIT_OFFSET UNITYSDK_OFFSET(0x82A930)

inline static constexpr unsigned int LMEHFEBFJAJ_TypeDefinitionIndex = 9693;

struct alignas(8) LMEHFEBFJAJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEHFEBFJAJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMEHFEBFJAJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KHJOCDAFDKF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KHJOCDAFDKF&))((::PBYTE)hIl2Cpp + LMEHFEBFJAJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KHJOCDAFDKF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KHJOCDAFDKF&, ::System::Int32&))((::PBYTE)hIl2Cpp + LMEHFEBFJAJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEHFEBFJAJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LMEHFEBFJAJ DJKGFHHMNKA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LMEHFEBFJAJ CCPFNEJPEPE)
	{
		return ((::LMEHFEBFJAJ(*)(::FlatBuffers::ByteBuffer*, ::LMEHFEBFJAJ))((::PBYTE)hIl2Cpp + LMEHFEBFJAJ_DJKGFHHMNKA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEHFEBFJAJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LMEHFEBFJAJ DJKGFHHMNKA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMEHFEBFJAJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMEHFEBFJAJ_DJKGFHHMNKA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LMEHFEBFJAJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMEHFEBFJAJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMEHFEBFJAJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
