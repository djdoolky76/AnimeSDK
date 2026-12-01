#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGPBLAHCEPF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class PONHIFLDDDJ;
namespace System { class String; }

#define ALEKPGAPMNC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1382B0E0)
#define ALEKPGAPMNC_HLKCHBGKPKC_OFFSET UNITYSDK_OFFSET(0x1382AF10)
#define ALEKPGAPMNC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1382B040)
#define ALEKPGAPMNC_NHLPMCFILEN_OFFSET UNITYSDK_OFFSET(0x1382B1F0)
#define ALEKPGAPMNC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1382AF00)
#define ALEKPGAPMNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1382AEE0)

inline static constexpr unsigned int ALEKPGAPMNC_TypeDefinitionIndex = 50750;

class ALEKPGAPMNC : public ::System::Object
{
public:
	::System::String* EHCKLNKPMGM; // 0x10
	::PONHIFLDDDJ* EIBJMKNEKKN; // 0x18
	::System::Boolean OFNDBGMGFLN; // 0x20
	::System::Boolean FLMKLMPPMJC; // 0x21
	::System::Boolean LENKPHECLLO; // 0x22
	::System::Boolean GFDOHIHNPDJ; // 0x23
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x24
	::System::UInt32 KAIFIGDDGNG; // 0x30
	::System::Single NEBEFMDGCKP; // 0x34
	::System::Int32 ALMHDCCGFIJ; // 0x38
	::System::UInt32 FKJGHGJPAAK; // 0x3C
	::System::Int32 PEFNCJPNLBA; // 0x40
	::BGPBLAHCEPF KMDJMHEOGFM; // 0x44
	::System::UInt32 ALCFKPGPBGM; // 0x48

	::System::Void _ctor(::System::Int32 PEFNCJPNLBA, ::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ALEKPGAPMNC__CTOR_OFFSET))(this, PEFNCJPNLBA, FAMHCMKDHNF);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALEKPGAPMNC__CTOR_1_OFFSET))(this);
	}

	::System::Void HLKCHBGKPKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALEKPGAPMNC_HLKCHBGKPKC_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALEKPGAPMNC_MJPNJNDNLIE_OFFSET))(this);
	}

	::ALEKPGAPMNC* DFKGBHLNJNB()
	{
		return ((::ALEKPGAPMNC*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALEKPGAPMNC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Void NHLPMCFILEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALEKPGAPMNC_NHLPMCFILEN_OFFSET))(this);
	}
};
