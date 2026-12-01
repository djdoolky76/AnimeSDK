#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GOPJBGINHNO;
class NPMDJLIFFLE;
class OBGKGHJHLNC;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define OBGKGHJHLNC_BNGKDFKNPEK_LBIBGINCLFI_OFFSET UNITYSDK_OFFSET(0xFC25FE0)
#define OBGKGHJHLNC_BNGKDFKNPEK_LGNHNDGFMIK_OFFSET UNITYSDK_OFFSET(0xFC26160)
#define OBGKGHJHLNC_BNGKDFKNPEK__CTOR_OFFSET UNITYSDK_OFFSET(0xFC25FD0)

inline static constexpr unsigned int OBGKGHJHLNC_BNGKDFKNPEK_TypeDefinitionIndex = 56815;

class OBGKGHJHLNC_BNGKDFKNPEK : public ::System::Object
{
public:
	::NPMDJLIFFLE* OFBIHBJCLGD; // 0x10
	::System::String* JOGLCDGPPPK; // 0x18
	::GOPJBGINHNO* FHEIHPFNLNE; // 0x20
	::OBGKGHJHLNC* FNBOEMNMCMG; // 0x28
	::MoleMole::Battle::Entity* IMHMMFEPGAI; // 0x30
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x38
	::System::Int32 ELKEOHGKKNE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_BNGKDFKNPEK__CTOR_OFFSET))(this);
	}

	::System::Void LBIBGINCLFI(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_BNGKDFKNPEK_LBIBGINCLFI_OFFSET))(this, GBKFBFNDLCL);
	}

	::System::Void LGNHNDGFMIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_BNGKDFKNPEK_LGNHNDGFMIK_OFFSET))(this);
	}
};
