#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/DEGPHMFPJHN.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class HPJKMAGHPPF;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define NIDFKBCINBD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x161C0D70)
#define NIDFKBCINBD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x161C17F0)
#define NIDFKBCINBD_LFIPENNJGEO_OFFSET UNITYSDK_OFFSET(0x161C1880)
#define NIDFKBCINBD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x161C1090)
#define NIDFKBCINBD_NJJKFJOJFEF_OFFSET UNITYSDK_OFFSET(0x161C1770)
#define NIDFKBCINBD__CTOR_OFFSET UNITYSDK_OFFSET(0x161C14F0)

inline static constexpr unsigned int NIDFKBCINBD_TypeDefinitionIndex = 89055;

class NIDFKBCINBD : public ::JAIDAAPFAGC
{
public:
	::NAKBMNEBOEM* FEPBELJLAKH; // 0x18
	::PALBHFKANAL_1<::System::Int32>* KMEHJEPPGCB; // 0x20
	::PALBHFKANAL_1<::System::String*>* NGEOCCAHMKB; // 0x28
	::PALBHFKANAL_1<::System::Single>* IOCPIEOLNJL; // 0x30
	::KLEAOGNADDK* CODNAKKAIEC; // 0x38
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* MLGIENFAAHA; // 0x48
	::PALBHFKANAL_1<::System::String*>* JODHBAEAFNH; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIDFKBCINBD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIDFKBCINBD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NIDFKBCINBD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Void NJJKFJOJFEF(::HPJKMAGHPPF* PDDCNMKGMCP, ::System::Int32 IAPGJIJIJKA, ::DEGPHMFPJHN PGJJOKNALHG)
	{
		return ((::System::Void(*)(::HPJKMAGHPPF*, ::System::Int32, ::DEGPHMFPJHN))((::PBYTE)hIl2Cpp + NIDFKBCINBD_NJJKFJOJFEF_OFFSET))(PDDCNMKGMCP, IAPGJIJIJKA, PGJJOKNALHG);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIDFKBCINBD_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* LFIPENNJGEO(::EFMNFHEMMBN AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + NIDFKBCINBD_LFIPENNJGEO_OFFSET))(this, AADBGMDGJPB);
	}
};
