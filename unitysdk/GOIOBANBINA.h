#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GOIOBANBINA_ABDMLHPNFFD_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define GOIOBANBINA_BECGPJHLPEE_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define GOIOBANBINA_CHNLIENPNIN_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define GOIOBANBINA_DBOKIPMGMKK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GOIOBANBINA_EGECMNFLLHB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GOIOBANBINA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GOIOBANBINA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GOIOBANBINA_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x79B640)
#define GOIOBANBINA_MKCGABKJKGN_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define GOIOBANBINA_ONHACCEPNDK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GOIOBANBINA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GOIOBANBINA_TypeDefinitionIndex = 10629;

struct alignas(4) GOIOBANBINA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOIOBANBINA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOIOBANBINA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CHNLIENPNIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOIOBANBINA_CHNLIENPNIN_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOIOBANBINA_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::Boolean MKCGABKJKGN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GOIOBANBINA_MKCGABKJKGN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 EGECMNFLLHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOIOBANBINA_EGECMNFLLHB_OFFSET))(this);
	}

	::System::Int32 DBOKIPMGMKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOIOBANBINA_DBOKIPMGMKK_OFFSET))(this);
	}

	::System::Int32 ONHACCEPNDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOIOBANBINA_ONHACCEPNDK_OFFSET))(this);
	}

	::System::Int32 BECGPJHLPEE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOIOBANBINA_BECGPJHLPEE_OFFSET))(this);
	}

	/*
	::GOIOBANBINA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GOIOBANBINA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOIOBANBINA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ABDMLHPNFFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOIOBANBINA_ABDMLHPNFFD_OFFSET))(this);
	}
};
