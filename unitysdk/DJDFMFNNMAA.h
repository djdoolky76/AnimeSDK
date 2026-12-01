#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

#define DJDFMFNNMAA_EFPHGKGFGDF_OFFSET UNITYSDK_OFFSET(0x398B50)
#define DJDFMFNNMAA_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x398D50)
#define DJDFMFNNMAA__CCTOR_OFFSET UNITYSDK_OFFSET(0x12EE7850)
#define DJDFMFNNMAA__CTOR_OFFSET UNITYSDK_OFFSET(0x398B50)

inline static constexpr unsigned int DJDFMFNNMAA_TypeDefinitionIndex = 85176;

struct alignas(4) DJDFMFNNMAA
{
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_HEGDPODKNGA()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(DJDFMFNNMAA_TypeDefinitionIndex)->GetStaticField(0x40AE0);
	}
	::System::Boolean _PLKIMANJLEA_k__BackingField; // 0x10

	::System::Void _ctor(::System::Boolean EHFJGOMPBHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DJDFMFNNMAA__CTOR_OFFSET))(this, EHFJGOMPBHB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DJDFMFNNMAA__CCTOR_OFFSET))();
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDFMFNNMAA_KLOIOCDONJE_OFFSET))(this);
	}

	::System::Void EFPHGKGFGDF(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DJDFMFNNMAA_EFPHGKGFGDF_OFFSET))(this, HNKPIJBBEMN);
	}
};
