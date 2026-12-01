#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPCAOMIPMAN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GOAFDMEAIIO_AKINOBIGDFG_OFFSET UNITYSDK_OFFSET(0x17FB1B40)
#define GOAFDMEAIIO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17FB1CA0)
#define GOAFDMEAIIO_EDJOLNAGCIA_OFFSET UNITYSDK_OFFSET(0x17FB1A30)
#define GOAFDMEAIIO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17FB1A20)
#define GOAFDMEAIIO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17FB1A10)
#define GOAFDMEAIIO_LJMKMCJBICC_OFFSET UNITYSDK_OFFSET(0x17FB1D90)
#define GOAFDMEAIIO__CTOR_OFFSET UNITYSDK_OFFSET(0x17FB1A00)

inline static constexpr unsigned int GOAFDMEAIIO_TypeDefinitionIndex = 13348;

class GOAFDMEAIIO : public ::System::Object
{
public:
	::System::String* LKACEFAEIHJ; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::KPCAOMIPMAN PCKGGOHFLAO; // 0x20
	::System::String* FLJGPPNBKCE; // 0x30
	::System::String* BDAEFKOEHEO; // 0x38
	::System::Single DLACAGFHCMG; // 0x40
	::System::Byte FAENICJPIJI; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x45
	::System::Byte IBBLKMJBGBE; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x48

	::System::Void _ctor(::KPCAOMIPMAN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KPCAOMIPMAN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GOAFDMEAIIO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOAFDMEAIIO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GOAFDMEAIIO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* EDJOLNAGCIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOAFDMEAIIO_EDJOLNAGCIA_OFFSET))(this);
	}

	::System::Single AKINOBIGDFG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GOAFDMEAIIO_AKINOBIGDFG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOAFDMEAIIO_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* LJMKMCJBICC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOAFDMEAIIO_LJMKMCJBICC_OFFSET))(this);
	}
};
