#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class FNJNJHMCKEF_HGGHENFDMNG;
class IFLIGANEDIK;
class OFIBAGJPNKP;

#define FNJNJHMCKEF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1604F530)
#define FNJNJHMCKEF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1604FAA0)
#define FNJNJHMCKEF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1604F670)
#define FNJNJHMCKEF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1604FA60)
#define FNJNJHMCKEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1604FA00)

inline static constexpr unsigned int FNJNJHMCKEF_TypeDefinitionIndex = 64836;

class FNJNJHMCKEF : public ::JAIDAAPFAGC
{
public:
	static ::FNJNJHMCKEF_HGGHENFDMNG** StaticGet_EABOFIEFIDM()
	{
		return (::FNJNJHMCKEF_HGGHENFDMNG**)Il2CppClass::FromTypeDefinitionIndex(FNJNJHMCKEF_TypeDefinitionIndex)->GetStaticField(0x51C00);
	}
	::OFIBAGJPNKP* ANBKNBOHLGD; // 0x18
	::IFLIGANEDIK* KPMMMAFIKAG; // 0x20
	::OFIBAGJPNKP* DDACNMAMEDA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJNJHMCKEF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNJNJHMCKEF__CCTOR_OFFSET))();
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJNJHMCKEF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FNJNJHMCKEF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJNJHMCKEF_BNAEBGCGAEL_OFFSET))(this);
	}
};
