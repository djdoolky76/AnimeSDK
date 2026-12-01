#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AFCEGJHBNEH_ACKEHIOLFDF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AFCEGJHBNEH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AFCEGJHBNEH_CNGKMHDIHNJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define AFCEGJHBNEH_DJKOPBLJDLE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AFCEGJHBNEH_EEKEBNNCFPM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define AFCEGJHBNEH_EHLPOAKANLC_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define AFCEGJHBNEH_EIJHNPPBCEJ_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define AFCEGJHBNEH_EJKDIAAANBM_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define AFCEGJHBNEH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AFCEGJHBNEH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AFCEGJHBNEH_GNGOLGCEDNE_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define AFCEGJHBNEH_JAFPMDAKHMF_OFFSET UNITYSDK_OFFSET(0x7A1EC0)
#define AFCEGJHBNEH_KKFNOOGMMNM_OFFSET UNITYSDK_OFFSET(0x7A7BF0)
#define AFCEGJHBNEH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AFCEGJHBNEH_TypeDefinitionIndex = 16387;

struct alignas(4) AFCEGJHBNEH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFCEGJHBNEH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFCEGJHBNEH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 EHLPOAKANLC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFCEGJHBNEH_EHLPOAKANLC_OFFSET))(this);
	}

	::System::Int32 DJKOPBLJDLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFCEGJHBNEH_DJKOPBLJDLE_OFFSET))(this);
	}

	::System::Boolean JAFPMDAKHMF(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + AFCEGJHBNEH_JAFPMDAKHMF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CNGKMHDIHNJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFCEGJHBNEH_CNGKMHDIHNJ_OFFSET))(this);
	}

	::System::Int32 ACKEHIOLFDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFCEGJHBNEH_ACKEHIOLFDF_OFFSET))(this);
	}

	/*
	::AFCEGJHBNEH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFCEGJHBNEH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFCEGJHBNEH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EEKEBNNCFPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFCEGJHBNEH_EEKEBNNCFPM_OFFSET))(this);
	}

	::System::Int32 EJKDIAAANBM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFCEGJHBNEH_EJKDIAAANBM_OFFSET))(this);
	}

	::System::Boolean KKFNOOGMMNM(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + AFCEGJHBNEH_KKFNOOGMMNM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 EIJHNPPBCEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFCEGJHBNEH_EIJHNPPBCEJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFCEGJHBNEH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 GNGOLGCEDNE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFCEGJHBNEH_GNGOLGCEDNE_OFFSET))(this);
	}
};
