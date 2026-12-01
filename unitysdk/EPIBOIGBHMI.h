#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JNFLJMMBEHH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EPIBOIGBHMI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EPIBOIGBHMI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EPIBOIGBHMI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80FED0)
#define EPIBOIGBHMI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EPIBOIGBHMI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80FF10)
#define EPIBOIGBHMI_LFJBOGNJPLG_1_OFFSET UNITYSDK_OFFSET(0x16B4D130)
#define EPIBOIGBHMI_LFJBOGNJPLG_OFFSET UNITYSDK_OFFSET(0x16B4D0C0)
#define EPIBOIGBHMI___INIT_OFFSET UNITYSDK_OFFSET(0x80FEB0)

inline static constexpr unsigned int EPIBOIGBHMI_TypeDefinitionIndex = 11235;

struct alignas(8) EPIBOIGBHMI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIBOIGBHMI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPIBOIGBHMI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EPIBOIGBHMI LFJBOGNJPLG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EPIBOIGBHMI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPIBOIGBHMI_LFJBOGNJPLG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::EPIBOIGBHMI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EPIBOIGBHMI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPIBOIGBHMI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIBOIGBHMI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JNFLJMMBEHH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JNFLJMMBEHH&))((::PBYTE)hIl2Cpp + EPIBOIGBHMI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIBOIGBHMI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EPIBOIGBHMI LFJBOGNJPLG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EPIBOIGBHMI CCPFNEJPEPE)
	{
		return ((::EPIBOIGBHMI(*)(::FlatBuffers::ByteBuffer*, ::EPIBOIGBHMI))((::PBYTE)hIl2Cpp + EPIBOIGBHMI_LFJBOGNJPLG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
