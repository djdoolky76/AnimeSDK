#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIAvatarAnimator; }
namespace System { class String; }

#define ENIGNCAEMGG_BNNDDBHDJLK_OFFSET UNITYSDK_OFFSET(0x19B93C20)
#define ENIGNCAEMGG_FFIFDIMCJLB_OFFSET UNITYSDK_OFFSET(0x19B93C90)
#define ENIGNCAEMGG_INJHJPLOGHG_OFFSET UNITYSDK_OFFSET(0x19B93E20)
#define ENIGNCAEMGG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x19B93E70)
#define ENIGNCAEMGG_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x19B93B60)
#define ENIGNCAEMGG_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x19B93F40)
#define ENIGNCAEMGG_PPKEDDHEOPO_OFFSET UNITYSDK_OFFSET(0x19B93F90)
#define ENIGNCAEMGG__CTOR_OFFSET UNITYSDK_OFFSET(0x19B93B50)

inline static constexpr unsigned int ENIGNCAEMGG_TypeDefinitionIndex = 45323;

class ENIGNCAEMGG : public ::System::Object
{
public:
	::System::String* GJOHKKNELBA; // 0x10
	::MoleMole::UIAvatarAnimator* CEGKOGAGOPF; // 0x18
	::System::Single FAJIENOBFFK; // 0x20
	::System::Single JCNPBHNNIJB; // 0x24
	::System::Single LKGCABMKDJM; // 0x28
	::System::Single AGNANHALOAI; // 0x2C
	::System::Boolean OLAIAIGAGBH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIGNCAEMGG__CTOR_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ENIGNCAEMGG_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void FFIFDIMCJLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIGNCAEMGG_FFIFDIMCJLB_OFFSET))(this);
	}

	::System::Void INJHJPLOGHG(::System::Boolean BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ENIGNCAEMGG_INJHJPLOGHG_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void KBMCCJFGBFI(::System::Single LCAOAIJHAEC, ::System::Single DOIDMCNJMHG, ::System::String* IBCHIGHJNAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + ENIGNCAEMGG_KBMCCJFGBFI_OFFSET))(this, LCAOAIJHAEC, DOIDMCNJMHG, IBCHIGHJNAF);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIGNCAEMGG_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void PPKEDDHEOPO(::MoleMole::UIAvatarAnimator* OMAKEFHEICM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarAnimator*))((::PBYTE)hIl2Cpp + ENIGNCAEMGG_PPKEDDHEOPO_OFFSET))(this, OMAKEFHEICM);
	}

	::System::Void BNNDDBHDJLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIGNCAEMGG_BNNDDBHDJLK_OFFSET))(this);
	}
};
