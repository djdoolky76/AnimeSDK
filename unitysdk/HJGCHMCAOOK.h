#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHIGEPHNFLA.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define HJGCHMCAOOK_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0xA14C50)
#define HJGCHMCAOOK_BAFNLOJHKGO_OFFSET UNITYSDK_OFFSET(0xA14FD0)
#define HJGCHMCAOOK_BEKDOMBEEBC_OFFSET UNITYSDK_OFFSET(0xA14D40)
#define HJGCHMCAOOK_DGKEHNOEDLH_OFFSET UNITYSDK_OFFSET(0xA14DA0)
#define HJGCHMCAOOK_EEPPFLKPEOJ_OFFSET UNITYSDK_OFFSET(0xA14F20)
#define HJGCHMCAOOK_EGOABFLKKDO_OFFSET UNITYSDK_OFFSET(0xA14F70)
#define HJGCHMCAOOK_HEGAIGAMPMD_OFFSET UNITYSDK_OFFSET(0xA14BF0)
#define HJGCHMCAOOK_ICEBBKIIBLC_OFFSET UNITYSDK_OFFSET(0xA14E80)
#define HJGCHMCAOOK_KMAEAJIGLIE_OFFSET UNITYSDK_OFFSET(0xA15020)
#define HJGCHMCAOOK_PBBACICBJGH_OFFSET UNITYSDK_OFFSET(0xA14E00)
#define HJGCHMCAOOK_PHFHKGJMEMO_OFFSET UNITYSDK_OFFSET(0xA14B90)
#define HJGCHMCAOOK_PPKBHNEMHJJ_OFFSET UNITYSDK_OFFSET(0xA14CE0)
#define HJGCHMCAOOK_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA14B80)

inline static constexpr unsigned int HJGCHMCAOOK_TypeDefinitionIndex = 29561;

struct alignas(4) HJGCHMCAOOK
{
	// static const ::System::Int32 ALEKIEFMLKF = 0x40; // 0x0
	// static const ::System::Int32 PKPBHCHFLIM = 0x3F; // 0x0
	// static const ::System::UInt16 LKEDLCBACIE = 0xFFFF; // 0x0
	::System::UInt64 MMEDCFIKEMP; // 0x10
	::System::Single MAJHNKAANEN; // 0x18
	::FHIGEPHNFLA FAHHGMLECCC; // 0x1C
	::System::UInt16 OAJNMBBKEBJ; // 0x20
	::System::UInt16 GILGNGCJDDB; // 0x22
	::System::UInt32 DDBEMMMIBGG; // 0x24

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJGCHMCAOOK_TOSTRING_OFFSET))(this);
	}

	::System::Void PHFHKGJMEMO(::System::Int32 EBBEDBFHHEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJGCHMCAOOK_PHFHKGJMEMO_OFFSET))(this, EBBEDBFHHEI);
	}

	::System::Void HEGAIGAMPMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJGCHMCAOOK_HEGAIGAMPMD_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJGCHMCAOOK_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean PPKBHNEMHJJ(::System::Int32 EBBEDBFHHEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJGCHMCAOOK_PPKBHNEMHJJ_OFFSET))(this, EBBEDBFHHEI);
	}

	::System::Void BEKDOMBEEBC(::System::UInt16 DBLHBAFCJBE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + HJGCHMCAOOK_BEKDOMBEEBC_OFFSET))(this, DBLHBAFCJBE);
	}

	::System::Void DGKEHNOEDLH(::System::Int32 EBBEDBFHHEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJGCHMCAOOK_DGKEHNOEDLH_OFFSET))(this, EBBEDBFHHEI);
	}

	::System::Void PBBACICBJGH(::System::UInt16 AKEOEAOIPAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + HJGCHMCAOOK_PBBACICBJGH_OFFSET))(this, AKEOEAOIPAL);
	}

	::System::Void ICEBBKIIBLC(::System::UInt16 AKEOEAOIPAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + HJGCHMCAOOK_ICEBBKIIBLC_OFFSET))(this, AKEOEAOIPAL);
	}

	::System::Void EEPPFLKPEOJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJGCHMCAOOK_EEPPFLKPEOJ_OFFSET))(this);
	}

	::System::Void EGOABFLKKDO(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HJGCHMCAOOK_EGOABFLKKDO_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Boolean BAFNLOJHKGO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJGCHMCAOOK_BAFNLOJHKGO_OFFSET))(this);
	}

	::System::Void KMAEAJIGLIE(::System::UInt64 EEAGLMDHPIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HJGCHMCAOOK_KMAEAJIGLIE_OFFSET))(this, EEAGLMDHPIA);
	}
};
