#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOHKFPMMAJC;

#define PAKBGOAMOBH_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x116DFB20)
#define PAKBGOAMOBH_JANJPHACEME_OFFSET UNITYSDK_OFFSET(0x116DFCB0)
#define PAKBGOAMOBH_JNPDIBMFMKL_OFFSET UNITYSDK_OFFSET(0x116DFBD0)
#define PAKBGOAMOBH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x116DFD30)
#define PAKBGOAMOBH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x116DFB80)
#define PAKBGOAMOBH_PLBCONKAADJ_OFFSET UNITYSDK_OFFSET(0x116DFC30)
#define PAKBGOAMOBH__CTOR_OFFSET UNITYSDK_OFFSET(0x116DFC20)

inline static constexpr unsigned int PAKBGOAMOBH_TypeDefinitionIndex = 78001;

class PAKBGOAMOBH : public ::System::Object
{
public:
	::System::Double HNADDAHLIFJ; // 0x10
	::System::Double JCNPBHNNIJB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKBGOAMOBH__CTOR_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single POHHMNEAFMD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PAKBGOAMOBH_APNOPDLLKKA_OFFSET))(this, POHHMNEAFMD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKBGOAMOBH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void JNPDIBMFMKL(::HOHKFPMMAJC*& HDIICPDGKNG)
	{
		return ((::System::Void(*)(::PVOID, ::HOHKFPMMAJC*&))((::PBYTE)hIl2Cpp + PAKBGOAMOBH_JNPDIBMFMKL_OFFSET))(this, HDIICPDGKNG);
	}

	::System::Boolean PLBCONKAADJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKBGOAMOBH_PLBCONKAADJ_OFFSET))(this);
	}

	::System::Single JANJPHACEME()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKBGOAMOBH_JANJPHACEME_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PAKBGOAMOBH_KBMCCJFGBFI_OFFSET))(this, HNADDAHLIFJ);
	}
};
