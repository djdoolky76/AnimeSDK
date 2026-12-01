#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define HKFNFINDLJI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15CA75C0)
#define HKFNFINDLJI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15CA7B20)
#define HKFNFINDLJI_KCFGGCKPOFP_OFFSET UNITYSDK_OFFSET(0x15CA7CD0)
#define HKFNFINDLJI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15CA7770)
#define HKFNFINDLJI_PIILJCLDMII_OFFSET UNITYSDK_OFFSET(0x15CA7B30)
#define HKFNFINDLJI_POLCGKOBEDK_OFFSET UNITYSDK_OFFSET(0x15CA77E0)
#define HKFNFINDLJI__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA79C0)

inline static constexpr unsigned int HKFNFINDLJI_TypeDefinitionIndex = 44208;

class HKFNFINDLJI : public ::IKCFHPCIPMH
{
public:
	// static const ::System::String* OLAMCNDLFDE; // 0x0
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28
	::PALBHFKANAL_1<::System::Single>* AGPOBJNHENB; // 0x30
	::PALBHFKANAL_1<::System::String*>* HCEEEIAPPND; // 0x38
	::PALBHFKANAL_1<::System::Single>* IMKLCDIPEKF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKFNFINDLJI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKFNFINDLJI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HKFNFINDLJI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKFNFINDLJI_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void POLCGKOBEDK(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HKFNFINDLJI_POLCGKOBEDK_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Single KCFGGCKPOFP()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + HKFNFINDLJI_KCFGGCKPOFP_OFFSET))();
	}

	::MoleMole::Cameras::CameraTrackBlending* PIILJCLDMII(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::MoleMole::Cameras::CameraTrackBlending*(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HKFNFINDLJI_PIILJCLDMII_OFFSET))(this, AADBGMDGJPB);
	}
};
