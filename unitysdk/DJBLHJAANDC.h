#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GFKPNMMNOKA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DJBLHJAANDC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DJBLHJAANDC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DJBLHJAANDC_FJJBNEDIGGC_1_OFFSET UNITYSDK_OFFSET(0x18616EA0)
#define DJBLHJAANDC_FJJBNEDIGGC_OFFSET UNITYSDK_OFFSET(0x18616BA0)
#define DJBLHJAANDC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84F460)
#define DJBLHJAANDC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJBLHJAANDC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84F440)
#define DJBLHJAANDC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84F450)
#define DJBLHJAANDC___INIT_OFFSET UNITYSDK_OFFSET(0x84F420)

inline static constexpr unsigned int DJBLHJAANDC_TypeDefinitionIndex = 14903;

struct alignas(8) DJBLHJAANDC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBLHJAANDC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJBLHJAANDC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DJBLHJAANDC FJJBNEDIGGC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DJBLHJAANDC CCPFNEJPEPE)
	{
		return ((::DJBLHJAANDC(*)(::FlatBuffers::ByteBuffer*, ::DJBLHJAANDC))((::PBYTE)hIl2Cpp + DJBLHJAANDC_FJJBNEDIGGC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GFKPNMMNOKA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GFKPNMMNOKA&, ::System::Int32&))((::PBYTE)hIl2Cpp + DJBLHJAANDC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBLHJAANDC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DJBLHJAANDC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJBLHJAANDC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJBLHJAANDC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GFKPNMMNOKA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GFKPNMMNOKA&))((::PBYTE)hIl2Cpp + DJBLHJAANDC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBLHJAANDC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DJBLHJAANDC FJJBNEDIGGC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJBLHJAANDC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJBLHJAANDC_FJJBNEDIGGC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
