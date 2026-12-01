#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class FGOKELMHJMO_DGIBKFPKIDK;
class IFLIGANEDIK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define FGOKELMHJMO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17EC1D50)
#define FGOKELMHJMO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17EC2350)
#define FGOKELMHJMO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17EC1E20)
#define FGOKELMHJMO__CCTOR_OFFSET UNITYSDK_OFFSET(0x17EC2310)
#define FGOKELMHJMO__CTOR_OFFSET UNITYSDK_OFFSET(0x17EC2260)

inline static constexpr unsigned int FGOKELMHJMO_TypeDefinitionIndex = 72602;

class FGOKELMHJMO : public ::JAIDAAPFAGC
{
public:
	static ::FGOKELMHJMO_DGIBKFPKIDK** StaticGet_EABOFIEFIDM()
	{
		return (::FGOKELMHJMO_DGIBKFPKIDK**)Il2CppClass::FromTypeDefinitionIndex(FGOKELMHJMO_TypeDefinitionIndex)->GetStaticField(0x50690);
	}
	::IFLIGANEDIK* HPMHBDJDINP; // 0x18
	::PALBHFKANAL_1<::System::String*>* HGGLFANJMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKELMHJMO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGOKELMHJMO__CCTOR_OFFSET))();
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKELMHJMO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FGOKELMHJMO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKELMHJMO_BNAEBGCGAEL_OFFSET))(this);
	}
};
