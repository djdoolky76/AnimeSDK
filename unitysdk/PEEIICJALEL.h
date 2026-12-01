#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define PEEIICJALEL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1B8B1580)
#define PEEIICJALEL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1B8B1B90)
#define PEEIICJALEL_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1B8B16C0)
#define PEEIICJALEL_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x1B8B1C20)
#define PEEIICJALEL_LFIPENNJGEO_OFFSET UNITYSDK_OFFSET(0x1B8B1970)
#define PEEIICJALEL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1B8B17C0)
#define PEEIICJALEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B8B1B80)
#define PEEIICJALEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8B1A30)

inline static constexpr unsigned int PEEIICJALEL_TypeDefinitionIndex = 69433;

class PEEIICJALEL : public ::IKNJHLIMDIE
{
public:
	static ::System::Int32* StaticGet_CKKDHLCHLGB()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PEEIICJALEL_TypeDefinitionIndex)->GetStaticField(0x15E70);
	}
	::PALBHFKANAL_1<::System::Int32>* DNBAGBHBEME; // 0x18
	::NAKBMNEBOEM* CODNAKKAIEC; // 0x20
	::KELKHOPINGK_1<::System::Int32>* CBJKDIEIMOM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEIICJALEL__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PEEIICJALEL__CCTOR_OFFSET))();
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEIICJALEL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PEEIICJALEL_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + PEEIICJALEL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* LFIPENNJGEO(::EFMNFHEMMBN AADBGMDGJPB, ::System::Int32 NDPCGAOIKGD)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN, ::System::Int32))((::PBYTE)hIl2Cpp + PEEIICJALEL_LFIPENNJGEO_OFFSET))(this, AADBGMDGJPB, NDPCGAOIKGD);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEIICJALEL_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean INFPHDFDNAK(::EFMNFHEMMBN AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + PEEIICJALEL_INFPHDFDNAK_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}
};
