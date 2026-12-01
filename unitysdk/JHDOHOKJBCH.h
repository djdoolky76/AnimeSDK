#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define JHDOHOKJBCH_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0xFECF220)
#define JHDOHOKJBCH_FGLAEDOCGAK_OFFSET UNITYSDK_OFFSET(0xFECF180)
#define JHDOHOKJBCH__CTOR_OFFSET UNITYSDK_OFFSET(0xFECF170)

inline static constexpr unsigned int JHDOHOKJBCH_TypeDefinitionIndex = 45118;

class JHDOHOKJBCH : public ::System::Object
{
public:
	::System::Action_3<::System::Boolean, ::System::Int32, ::System::Boolean>* DIMFJOJPAJM; // 0x10
	::System::Action_3<::System::Int32, ::System::Boolean, ::System::Action*>* KIJGGIJDHIL; // 0x18
	::System::Int32 HNKPIJBBEMN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDOHOKJBCH__CTOR_OFFSET))(this);
	}

	::System::Void FGLAEDOCGAK(::System::Int32 AJGEIPNHMJD, ::System::Boolean DPIMBMCHBIO, ::System::Action* CLGGCHNJJLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + JHDOHOKJBCH_FGLAEDOCGAK_OFFSET))(this, AJGEIPNHMJD, DPIMBMCHBIO, CLGGCHNJJLG);
	}

	::System::Void APNOPDLLKKA(::System::Int32 BPBNHFDCDJD, ::System::Boolean ILMBBAJJKMH, ::System::Boolean MCFMPBKHEPN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + JHDOHOKJBCH_APNOPDLLKKA_OFFSET))(this, BPBNHFDCDJD, ILMBBAJJKMH, MCFMPBKHEPN);
	}
};
