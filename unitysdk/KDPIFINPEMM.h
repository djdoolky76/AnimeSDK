#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KDPIFINPEMM_DBFHBBHINKK_OFFSET UNITYSDK_OFFSET(0x1E552940)
#define KDPIFINPEMM_IBEJFGCLOLD_OFFSET UNITYSDK_OFFSET(0x1E5418D0)
#define KDPIFINPEMM_MHJFLHOFMND_OFFSET UNITYSDK_OFFSET(0x1E5536C0)
#define KDPIFINPEMM_MPNLMFMPPJO_OFFSET UNITYSDK_OFFSET(0x1E553700)
#define KDPIFINPEMM_NAFKKOMBNAD_OFFSET UNITYSDK_OFFSET(0x1E553680)
#define KDPIFINPEMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E53DE80)

inline static constexpr unsigned int KDPIFINPEMM_TypeDefinitionIndex = 35625;

class KDPIFINPEMM : public ::System::Object
{
public:
	::System::Boolean EKEHCBACGBF; // 0x10
	::System::Boolean JJOLNLMFOIL; // 0x11

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPIFINPEMM__CTOR_OFFSET))(this);
	}

	::System::Boolean NAFKKOMBNAD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPIFINPEMM_NAFKKOMBNAD_OFFSET))(this);
	}

	::System::Void IBEJFGCLOLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPIFINPEMM_IBEJFGCLOLD_OFFSET))(this);
	}

	::System::Void MHJFLHOFMND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPIFINPEMM_MHJFLHOFMND_OFFSET))(this);
	}

	::System::Boolean MPNLMFMPPJO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPIFINPEMM_MPNLMFMPPJO_OFFSET))(this);
	}

	::System::Void DBFHBBHINKK(::System::Boolean KDOAPPKHPAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KDPIFINPEMM_DBFHBBHINKK_OFFSET))(this, KDOAPPKHPAA);
	}
};
