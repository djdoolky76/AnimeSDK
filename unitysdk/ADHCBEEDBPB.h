#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCJFLANOEHC.h"
#include "unitysdk/System/Object.h"

class PPKKPJGJIFN;
namespace MoleMole { class CameraShotData; }
namespace Nap::NapECS { class EcsWorld; }

#define ADHCBEEDBPB_AMEEMDHJHPD_OFFSET UNITYSDK_OFFSET(0x19929A80)
#define ADHCBEEDBPB_BBAOKEDDGPN_OFFSET UNITYSDK_OFFSET(0x19929A90)
#define ADHCBEEDBPB_CLPCICKMMEP_OFFSET UNITYSDK_OFFSET(0x199299F0)
#define ADHCBEEDBPB_ISCONTEXTOF_OFFSET UNITYSDK_OFFSET(0x19929A20)
#define ADHCBEEDBPB_JFINKJGMELG_OFFSET UNITYSDK_OFFSET(0x19929A00)
#define ADHCBEEDBPB_LNDDLDGJGNG_OFFSET UNITYSDK_OFFSET(0x19929A10)
#define ADHCBEEDBPB_NLBCGKDKFBI_OFFSET UNITYSDK_OFFSET(0x19929AA0)
#define ADHCBEEDBPB__CTOR_OFFSET UNITYSDK_OFFSET(0x19929A70)

inline static constexpr unsigned int ADHCBEEDBPB_TypeDefinitionIndex = 77692;

class ADHCBEEDBPB : public ::System::Object
{
public:
	::MoleMole::CameraShotData* _IBKOEHBAPLF_k__BackingField; // 0x10
	::PPKKPJGJIFN* _HLAOJCGGOLE_k__BackingField; // 0x18
	::Nap::NapECS::EcsWorld* _LOCMHKCHENI_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHCBEEDBPB__CTOR_OFFSET))(this);
	}

	::MoleMole::CameraShotData* CLPCICKMMEP()
	{
		return ((::MoleMole::CameraShotData*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHCBEEDBPB_CLPCICKMMEP_OFFSET))(this);
	}

	::PPKKPJGJIFN* JFINKJGMELG()
	{
		return ((::PPKKPJGJIFN*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHCBEEDBPB_JFINKJGMELG_OFFSET))(this);
	}

	::Nap::NapECS::EcsWorld* LNDDLDGJGNG()
	{
		return ((::Nap::NapECS::EcsWorld*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHCBEEDBPB_LNDDLDGJGNG_OFFSET))(this);
	}

	::System::Boolean IsContextOf(::BCJFLANOEHC OBDAAHAODLI)
	{
		return ((::System::Boolean(*)(::PVOID, ::BCJFLANOEHC))((::PBYTE)hIl2Cpp + ADHCBEEDBPB_ISCONTEXTOF_OFFSET))(this, OBDAAHAODLI);
	}

	::System::Void AMEEMDHJHPD(::PPKKPJGJIFN* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PPKKPJGJIFN*))((::PBYTE)hIl2Cpp + ADHCBEEDBPB_AMEEMDHJHPD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BBAOKEDDGPN(::MoleMole::CameraShotData* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraShotData*))((::PBYTE)hIl2Cpp + ADHCBEEDBPB_BBAOKEDDGPN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NLBCGKDKFBI(::Nap::NapECS::EcsWorld* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + ADHCBEEDBPB_NLBCGKDKFBI_OFFSET))(this, HNKPIJBBEMN);
	}
};
