#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace System { template <typename T> class Comparison_1; }

#define E039F1722255EC02_E94400D7AB1C8C0F_E061789893B6A431_OFFSET UNITYSDK_OFFSET(0xA6A2370)
#define E039F1722255EC02_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA6A2320)
#define E039F1722255EC02_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA6A2360)

inline static constexpr unsigned int E039F1722255EC02_E94400D7AB1C8C0F_TypeDefinitionIndex = 25610;

class E039F1722255EC02_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::E039F1722255EC02_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E039F1722255EC02_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E039F1722255EC02_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xA710, 2);
	}
	static ::System::Comparison_1<::UnityEngine::RaycastHit>** StaticGet_BC62781361A1C5B3()
	{
		return (::System::Comparison_1<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(E039F1722255EC02_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xA718, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E039F1722255EC02_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E039F1722255EC02_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 E061789893B6A431(::UnityEngine::RaycastHit AFCA99D64D1661F2, ::UnityEngine::RaycastHit F80D0E884F6BF686)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + E039F1722255EC02_E94400D7AB1C8C0F_E061789893B6A431_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
	}
};
