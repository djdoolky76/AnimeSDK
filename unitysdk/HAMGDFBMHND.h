#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

namespace MoleMole { class UserLocalDataItem; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class KNKGFOKEBLI_1;
template <typename T> class OFFOKECEPFF_1;

#define HAMGDFBMHND_JHEBFPLEODC_OFFSET UNITYSDK_OFFSET(0x18BF5310)
#define HAMGDFBMHND_KEBFEDKNLDF_OFFSET UNITYSDK_OFFSET(0x18BF5490)
#define HAMGDFBMHND_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x18BF5140)
#define HAMGDFBMHND__CTOR_OFFSET UNITYSDK_OFFSET(0x18BF5300)

inline static constexpr unsigned int HAMGDFBMHND_TypeDefinitionIndex = 49627;

class HAMGDFBMHND : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::UInt32>* EIDLCPLHBEN; // 0x88
	::IPPLCLPPPNI_1<::System::Boolean>* MONPAMODKOF; // 0x90
	::MoleMole::UserLocalDataItem* CPHHAKAPELD; // 0x98
	::KNKGFOKEBLI_1<::System::Int32>* HBGOJEOFHIG; // 0xA0
	::OFFOKECEPFF_1<::System::UInt32>* GLKKNNALCAP; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMGDFBMHND__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMGDFBMHND_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Boolean JHEBFPLEODC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMGDFBMHND_JHEBFPLEODC_OFFSET))(this);
	}

	::System::Void KEBFEDKNLDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMGDFBMHND_KEBFEDKNLDF_OFFSET))(this);
	}
};
