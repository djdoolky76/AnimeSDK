#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MHEGCBHLMPC_GHHFDNCKEAC_BGDPGHDBEIA_OFFSET UNITYSDK_OFFSET(0x16323BB0)
#define MHEGCBHLMPC_GHHFDNCKEAC_JEHDJNMLNPN_OFFSET UNITYSDK_OFFSET(0x16323BC0)
#define MHEGCBHLMPC_GHHFDNCKEAC__CTOR_OFFSET UNITYSDK_OFFSET(0x16323BA0)

inline static constexpr unsigned int MHEGCBHLMPC_GHHFDNCKEAC_TypeDefinitionIndex = 55813;

class MHEGCBHLMPC_GHHFDNCKEAC : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_GHHFDNCKEAC__CTOR_OFFSET))(this);
	}

	::System::Void BGDPGHDBEIA(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_GHHFDNCKEAC_BGDPGHDBEIA_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void JEHDJNMLNPN(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_GHHFDNCKEAC_JEHDJNMLNPN_OFFSET))(this, OOFOCBNMLHG);
	}
};
