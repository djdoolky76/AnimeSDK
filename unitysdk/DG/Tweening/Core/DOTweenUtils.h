#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class Assembly; }

#define DG_TWEENING_CORE_DOTWEENUTILS_ANGLE2D_OFFSET UNITYSDK_OFFSET(0xD9799D0)
#define DG_TWEENING_CORE_DOTWEENUTILS_GETLOOSESCRIPTTYPE_OFFSET UNITYSDK_OFFSET(0xD96B2F0)
#define DG_TWEENING_CORE_DOTWEENUTILS_GETPOINTONCIRCLE_OFFSET UNITYSDK_OFFSET(0xD969610)
#define DG_TWEENING_CORE_DOTWEENUTILS_ROTATEAROUNDPIVOT_OFFSET UNITYSDK_OFFSET(0xD980C80)
#define DG_TWEENING_CORE_DOTWEENUTILS_VECTOR3AREAPPROXIMATELYEQUAL_OFFSET UNITYSDK_OFFSET(0xD97A210)
#define DG_TWEENING_CORE_DOTWEENUTILS_VECTOR3FROMANGLE_OFFSET UNITYSDK_OFFSET(0xD97E0E0)
#define DG_TWEENING_CORE_DOTWEENUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD980E80)

namespace DG::Tweening::Core
{
	inline static constexpr unsigned int DOTweenUtils_TypeDefinitionIndex = 58493;

	class DOTweenUtils : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet__defAssembliesToQuery()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DOTweenUtils_TypeDefinitionIndex)->GetStaticField(0x21680, 2);
		}
		static ::Il2CppArray<::System::Reflection::Assembly*>** StaticGet__loadedAssemblies()
		{
			return (::Il2CppArray<::System::Reflection::Assembly*>**)Il2CppClass::FromTypeDefinitionIndex(DOTweenUtils_TypeDefinitionIndex)->GetStaticField(0x21688, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENUTILS__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Vector3 RotateAroundPivot(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3 AEC1B72B2C624928, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENUTILS_ROTATEAROUNDPIVOT_OFFSET))(F9EF1CDB5AE4F0DF, AEC1B72B2C624928, B2FCE2F5AE4B192B);
		}

		static ::System::Type* GetLooseScriptType(::System::String* F4332CE61B24CE2F)
		{
			return ((::System::Type*(*)(::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENUTILS_GETLOOSESCRIPTTYPE_OFFSET))(F4332CE61B24CE2F);
		}

		static ::UnityEngine::Vector2 GetPointOnCircle(::UnityEngine::Vector2 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::System::Single B73BC04CCE28C434)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENUTILS_GETPOINTONCIRCLE_OFFSET))(FDA3051A4860F5DD, AD4685B9D31C01D3, B73BC04CCE28C434);
		}

		static ::System::Boolean Vector3AreApproximatelyEqual(::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENUTILS_VECTOR3AREAPPROXIMATELYEQUAL_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Single Angle2D(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENUTILS_ANGLE2D_OFFSET))(F4191CE07968336A, F057CEE851D2D769);
		}

		static ::UnityEngine::Vector3 Vector3FromAngle(::System::Single B73BC04CCE28C434, ::System::Single BABDE6B2209C8331)
		{
			return ((::UnityEngine::Vector3(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENUTILS_VECTOR3FROMANGLE_OFFSET))(B73BC04CCE28C434, BABDE6B2209C8331);
		}
	};
}
