#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class Material; }

#define NIFPNIJGHFM_AAMBCNBAMJE_OFFSET UNITYSDK_OFFSET(0x14EB8790)
#define NIFPNIJGHFM_AMHKGHKMHFL_OFFSET UNITYSDK_OFFSET(0x14EB86E0)
#define NIFPNIJGHFM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14EB8500)
#define NIFPNIJGHFM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EB84F0)
#define NIFPNIJGHFM__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB8470)

inline static constexpr unsigned int NIFPNIJGHFM_TypeDefinitionIndex = 67267;

class NIFPNIJGHFM : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_DGAMMLIOJAD()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NIFPNIJGHFM_TypeDefinitionIndex)->GetStaticField(0x129D0);
	}
	::System::Collections::Generic::Stack_1<::UnityEngine::Material*>* GCNBDBBHDJK; // 0x10
	::UnityEngine::Material* JFAIHMOFIDD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFPNIJGHFM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NIFPNIJGHFM__CCTOR_OFFSET))();
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFPNIJGHFM_MJPNJNDNLIE_OFFSET))(this);
	}

	::UnityEngine::Material* AMHKGHKMHFL()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFPNIJGHFM_AMHKGHKMHFL_OFFSET))(this);
	}

	::System::Void AAMBCNBAMJE(::UnityEngine::Material* HCAFNNCCBEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + NIFPNIJGHFM_AAMBCNBAMJE_OFFSET))(this, HCAFNNCCBEP);
	}
};
