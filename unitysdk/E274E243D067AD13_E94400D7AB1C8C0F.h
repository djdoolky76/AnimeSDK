#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace System { template <typename T> class Comparison_1; }

#define E274E243D067AD13_E94400D7AB1C8C0F_B2DB8AE1BA6DE2AD_OFFSET UNITYSDK_OFFSET(0xBE4F390)
#define E274E243D067AD13_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xBE4F360)
#define E274E243D067AD13_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xBE4F380)

inline static constexpr unsigned int E274E243D067AD13_E94400D7AB1C8C0F_TypeDefinitionIndex = 10917;

class E274E243D067AD13_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::E274E243D067AD13_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E274E243D067AD13_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E274E243D067AD13_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD2A0, 2);
	}
	static ::System::Comparison_1<::UnityEngine::RaycastHit>** StaticGet_EECB8068973F8302()
	{
		return (::System::Comparison_1<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(E274E243D067AD13_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD2A8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E274E243D067AD13_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E274E243D067AD13_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 B2DB8AE1BA6DE2AD(::UnityEngine::RaycastHit AFCA99D64D1661F2, ::UnityEngine::RaycastHit F80D0E884F6BF686)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + E274E243D067AD13_E94400D7AB1C8C0F_B2DB8AE1BA6DE2AD_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
	}
};
