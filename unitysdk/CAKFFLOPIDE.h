#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"

class GKMDNEFCPIN;
namespace System { class String; }

#define CAKFFLOPIDE_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1748B710)
#define CAKFFLOPIDE_DJPMBIDHPGG_OFFSET UNITYSDK_OFFSET(0x1748B700)
#define CAKFFLOPIDE_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1748B5D0)
#define CAKFFLOPIDE_HOICAHMAJKH_OFFSET UNITYSDK_OFFSET(0x1748B660)
#define CAKFFLOPIDE_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1748B670)
#define CAKFFLOPIDE_KNHLHCHKGPE_OFFSET UNITYSDK_OFFSET(0x1748B510)
#define CAKFFLOPIDE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1748B440)
#define CAKFFLOPIDE_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1748B7B0)
#define CAKFFLOPIDE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1748B550)
#define CAKFFLOPIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1748B5C0)

inline static constexpr unsigned int CAKFFLOPIDE_TypeDefinitionIndex = 69361;

class CAKFFLOPIDE : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x57; // 0x0
	::GKMDNEFCPIN* _MKNEIFFBGEA_k__BackingField; // 0x20
	::System::String* BNMLIPBEFND; // 0x28
	::System::UInt32 PGCDIEAJCHF; // 0x30
	::System::Int32 PAHCDODJKAI; // 0x34
	::MoleMole::Config::DamageElementType IDDMLKLAMLA; // 0x38
	::System::UInt32 PIGFMHLMMBA; // 0x3C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CAKFFLOPIDE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKFFLOPIDE__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKFFLOPIDE_MJPNJNDNLIE_OFFSET))(this);
	}

	::GKMDNEFCPIN* KNHLHCHKGPE()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKFFLOPIDE_KNHLHCHKGPE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKFFLOPIDE_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void HOICAHMAJKH(::GKMDNEFCPIN* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + CAKFFLOPIDE_HOICAHMAJKH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKFFLOPIDE_KNGGFBIANFE_OFFSET))(this);
	}

	::GKMDNEFCPIN* DJPMBIDHPGG()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKFFLOPIDE_DJPMBIDHPGG_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKFFLOPIDE_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 NHMDINEBIIF, ::System::UInt32 LLHLALBMALF, ::MoleMole::Config::DamageElementType EDLHIBBHHIK, ::System::Int32 BONJPKKOKFK, ::GKMDNEFCPIN* OGBMFMEKNOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::MoleMole::Config::DamageElementType, ::System::Int32, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + CAKFFLOPIDE_PJPMNEMEHCJ_OFFSET))(this, NHMDINEBIIF, LLHLALBMALF, EDLHIBBHHIK, BONJPKKOKFK, OGBMFMEKNOE);
	}
};
