#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FBJANOHFOLN_AJLFBFGIKEH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define FBJANOHFOLN_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FBJANOHFOLN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FBJANOHFOLN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FBJANOHFOLN_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FBJANOHFOLN_IGIDBOFCCCB_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define FBJANOHFOLN_KIPBJLDGJIM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FBJANOHFOLN_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FBJANOHFOLN_PAFGJIOACCB_OFFSET UNITYSDK_OFFSET(0x79F390)
#define FBJANOHFOLN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FBJANOHFOLN_TypeDefinitionIndex = 10337;

struct alignas(4) FBJANOHFOLN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJANOHFOLN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBJANOHFOLN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IGIDBOFCCCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJANOHFOLN_IGIDBOFCCCB_OFFSET))(this);
	}

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJANOHFOLN_CEMOMOHKBGF_OFFSET))(this);
	}

	::System::String* PAFGJIOACCB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJANOHFOLN_PAFGJIOACCB_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJANOHFOLN_NENCLCNECHM_OFFSET))(this);
	}

	::System::Int32 KIPBJLDGJIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJANOHFOLN_KIPBJLDGJIM_OFFSET))(this);
	}

	/*
	::FBJANOHFOLN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBJANOHFOLN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBJANOHFOLN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* AJLFBFGIKEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJANOHFOLN_AJLFBFGIKEH_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJANOHFOLN_HMDEJPBEHFP_OFFSET))(this);
	}
};
