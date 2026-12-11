#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace System { template <typename T> class Comparison_1; }

#define F2E110801004BCAC_E94400D7AB1C8C0F_F9A8E18ABEDDFD96_OFFSET UNITYSDK_OFFSET(0xCE6BB00)
#define F2E110801004BCAC_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCE6BAB0)
#define F2E110801004BCAC_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCE6BAF0)

inline static constexpr unsigned int F2E110801004BCAC_E94400D7AB1C8C0F_TypeDefinitionIndex = 16519;

class F2E110801004BCAC_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Comparison_1<::UnityEngine::RaycastHit>** StaticGet_ADCB5DEC4DDBB44D()
	{
		return (::System::Comparison_1<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(F2E110801004BCAC_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10368, 2);
	}
	static ::F2E110801004BCAC_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::F2E110801004BCAC_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(F2E110801004BCAC_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10370, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F2E110801004BCAC_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2E110801004BCAC_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 F9A8E18ABEDDFD96(::UnityEngine::RaycastHit AFCA99D64D1661F2, ::UnityEngine::RaycastHit F80D0E884F6BF686)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + F2E110801004BCAC_E94400D7AB1C8C0F_F9A8E18ABEDDFD96_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
	}
};
