#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/DEGPHMFPJHN.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class HPJKMAGHPPF;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define DJIINOOFMHO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1964A4C0)
#define DJIINOOFMHO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1964AE00)
#define DJIINOOFMHO_LFIPENNJGEO_OFFSET UNITYSDK_OFFSET(0x1964AE90)
#define DJIINOOFMHO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1964A780)
#define DJIINOOFMHO_NJJKFJOJFEF_OFFSET UNITYSDK_OFFSET(0x1964AF40)
#define DJIINOOFMHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1964ABC0)

inline static constexpr unsigned int DJIINOOFMHO_TypeDefinitionIndex = 91129;

class DJIINOOFMHO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Single>* IOCPIEOLNJL; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::System::String*>* JODHBAEAFNH; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* MLGIENFAAHA; // 0x38
	::NAKBMNEBOEM* FEPBELJLAKH; // 0x40
	::KLEAOGNADDK* CODNAKKAIEC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJIINOOFMHO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJIINOOFMHO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DJIINOOFMHO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJIINOOFMHO_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* LFIPENNJGEO(::EFMNFHEMMBN AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + DJIINOOFMHO_LFIPENNJGEO_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Void NJJKFJOJFEF(::HPJKMAGHPPF* PDDCNMKGMCP, ::System::Int32 IAPGJIJIJKA, ::DEGPHMFPJHN PGJJOKNALHG)
	{
		return ((::System::Void(*)(::HPJKMAGHPPF*, ::System::Int32, ::DEGPHMFPJHN))((::PBYTE)hIl2Cpp + DJIINOOFMHO_NJJKFJOJFEF_OFFSET))(PDDCNMKGMCP, IAPGJIJIJKA, PGJJOKNALHG);
	}
};
