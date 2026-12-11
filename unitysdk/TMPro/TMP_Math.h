#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define TMPRO_TMP_MATH_APPROXIMATELY_OFFSET UNITYSDK_OFFSET(0x14F57A30)
#define TMPRO_TMP_MATH_MOD_OFFSET UNITYSDK_OFFSET(0x14F668C0)
#define TMPRO_TMP_MATH__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F668E0)

namespace TMPro
{
	inline static constexpr unsigned int TMP_Math_TypeDefinitionIndex = 55663;

	class TMP_Math : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector2* StaticGet_MAX_16BIT()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(TMP_Math_TypeDefinitionIndex)->GetStaticField(0xC294, 1);
		}
		static ::UnityEngine::Vector2* StaticGet_MIN_16BIT()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(TMP_Math_TypeDefinitionIndex)->GetStaticField(0xC29C, 1);
		}
		// static const ::System::Single FLOAT_MAX; // 0x0
		// static const ::System::Single FLOAT_MIN; // 0x0
		// static const ::System::Int32 INT_MAX = 0x7FFFFFFF; // 0x0
		// static const ::System::Int32 INT_MIN = -0x7FFFFFFF; // 0x0
		// static const ::System::Single FLOAT_UNSET; // 0x0
		// static const ::System::Int32 INT_UNSET = -0x7FFF; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + TMPRO_TMP_MATH__CCTOR_OFFSET))();
		}

		static ::System::Int32 Mod(::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + TMPRO_TMP_MATH_MOD_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Boolean Approximately(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + TMPRO_TMP_MATH_APPROXIMATELY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
