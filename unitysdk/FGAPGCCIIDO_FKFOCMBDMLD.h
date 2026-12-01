#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FGAPGCCIIDO_FKFOCMBDMLD_GBBHHDACMKL_OFFSET UNITYSDK_OFFSET(0x13490670)
#define FGAPGCCIIDO_FKFOCMBDMLD_LPMFDONFOLP_OFFSET UNITYSDK_OFFSET(0x134906B0)
#define FGAPGCCIIDO_FKFOCMBDMLD__CTOR_OFFSET UNITYSDK_OFFSET(0x13490660)

inline static constexpr unsigned int FGAPGCCIIDO_FKFOCMBDMLD_TypeDefinitionIndex = 88871;

class FGAPGCCIIDO_FKFOCMBDMLD : public ::System::Object
{
public:
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x10
	::System::Action* CAALPCPFBOF; // 0x20
	::System::Int32 JJEAPGJFNDF; // 0x28
	::System::Int32 IGEEFPNLALI; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_FKFOCMBDMLD__CTOR_OFFSET))(this);
	}

	::System::Void GBBHHDACMKL(::System::UInt32 CGPFJEDKJNH, ::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_FKFOCMBDMLD_GBBHHDACMKL_OFFSET))(this, CGPFJEDKJNH, MDIDIAOPKEI);
	}

	::System::Void LPMFDONFOLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_FKFOCMBDMLD_LPMFDONFOLP_OFFSET))(this);
	}
};
