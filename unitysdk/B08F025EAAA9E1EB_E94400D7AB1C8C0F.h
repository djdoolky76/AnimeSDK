#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { template <typename T> class Comparison_1; }

#define B08F025EAAA9E1EB_E94400D7AB1C8C0F_B7496844312EE2A3_OFFSET UNITYSDK_OFFSET(0xB194C40)
#define B08F025EAAA9E1EB_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB194C10)
#define B08F025EAAA9E1EB_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB194C30)

inline static constexpr unsigned int B08F025EAAA9E1EB_E94400D7AB1C8C0F_TypeDefinitionIndex = 6558;

class B08F025EAAA9E1EB_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Comparison_1<::UnityEngine::Vector2Int>** StaticGet_ECAC4AD6EC3AE142()
	{
		return (::System::Comparison_1<::UnityEngine::Vector2Int>**)Il2CppClass::FromTypeDefinitionIndex(B08F025EAAA9E1EB_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xBCB8, 2);
	}
	static ::B08F025EAAA9E1EB_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::B08F025EAAA9E1EB_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(B08F025EAAA9E1EB_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xBCC0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B08F025EAAA9E1EB_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B08F025EAAA9E1EB_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 B7496844312EE2A3(::UnityEngine::Vector2Int AFCA99D64D1661F2, ::UnityEngine::Vector2Int F80D0E884F6BF686)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + B08F025EAAA9E1EB_E94400D7AB1C8C0F_B7496844312EE2A3_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
	}
};
