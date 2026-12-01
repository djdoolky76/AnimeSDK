#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GODIOCNCJCJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JFIIMNGJILO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JFIIMNGJILO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JFIIMNGJILO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FAF80)
#define JFIIMNGJILO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JFIIMNGJILO_GPGGPJDBFAC_1_OFFSET UNITYSDK_OFFSET(0x1637F480)
#define JFIIMNGJILO_GPGGPJDBFAC_OFFSET UNITYSDK_OFFSET(0x1637F410)
#define JFIIMNGJILO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FAF70)
#define JFIIMNGJILO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FAFC0)
#define JFIIMNGJILO___INIT_OFFSET UNITYSDK_OFFSET(0x7FAF50)

inline static constexpr unsigned int JFIIMNGJILO_TypeDefinitionIndex = 12436;

struct alignas(8) JFIIMNGJILO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFIIMNGJILO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFIIMNGJILO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GODIOCNCJCJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GODIOCNCJCJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + JFIIMNGJILO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFIIMNGJILO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JFIIMNGJILO GPGGPJDBFAC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JFIIMNGJILO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFIIMNGJILO_GPGGPJDBFAC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::JFIIMNGJILO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JFIIMNGJILO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFIIMNGJILO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GODIOCNCJCJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GODIOCNCJCJ&))((::PBYTE)hIl2Cpp + JFIIMNGJILO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFIIMNGJILO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JFIIMNGJILO GPGGPJDBFAC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JFIIMNGJILO CCPFNEJPEPE)
	{
		return ((::JFIIMNGJILO(*)(::FlatBuffers::ByteBuffer*, ::JFIIMNGJILO))((::PBYTE)hIl2Cpp + JFIIMNGJILO_GPGGPJDBFAC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
