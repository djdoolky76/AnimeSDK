#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ECMOKCCCFHP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KIDIKLJLCLF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KIDIKLJLCLF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KIDIKLJLCLF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E3CD0)
#define KIDIKLJLCLF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KIDIKLJLCLF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E3D10)
#define KIDIKLJLCLF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E3D20)
#define KIDIKLJLCLF_ILAKDPKGAHC_1_OFFSET UNITYSDK_OFFSET(0x158CB8C0)
#define KIDIKLJLCLF_ILAKDPKGAHC_OFFSET UNITYSDK_OFFSET(0x158CB860)
#define KIDIKLJLCLF___INIT_OFFSET UNITYSDK_OFFSET(0x7E3CB0)

inline static constexpr unsigned int KIDIKLJLCLF_TypeDefinitionIndex = 16863;

struct alignas(8) KIDIKLJLCLF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDIKLJLCLF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIDIKLJLCLF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDIKLJLCLF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ECMOKCCCFHP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECMOKCCCFHP&))((::PBYTE)hIl2Cpp + KIDIKLJLCLF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KIDIKLJLCLF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIDIKLJLCLF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIDIKLJLCLF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ECMOKCCCFHP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECMOKCCCFHP&, ::System::Int32&))((::PBYTE)hIl2Cpp + KIDIKLJLCLF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDIKLJLCLF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KIDIKLJLCLF ILAKDPKGAHC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KIDIKLJLCLF CCPFNEJPEPE)
	{
		return ((::KIDIKLJLCLF(*)(::FlatBuffers::ByteBuffer*, ::KIDIKLJLCLF))((::PBYTE)hIl2Cpp + KIDIKLJLCLF_ILAKDPKGAHC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::KIDIKLJLCLF ILAKDPKGAHC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIDIKLJLCLF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIDIKLJLCLF_ILAKDPKGAHC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
