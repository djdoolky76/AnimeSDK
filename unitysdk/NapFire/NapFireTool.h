#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define NAPFIRE_NAPFIRETOOL_BOUNDSSIZE_OFFSET UNITYSDK_OFFSET(0x1D769650)
#define NAPFIRE_NAPFIRETOOL_CHECKFINITE_OFFSET UNITYSDK_OFFSET(0x1D7471D0)
#define NAPFIRE_NAPFIRETOOL_CHECKVECTOR_OFFSET UNITYSDK_OFFSET(0x1D769470)
#define NAPFIRE_NAPFIRETOOL_GET_ACTIVETOOLS_OFFSET UNITYSDK_OFFSET(0x1D769320)
#define NAPFIRE_NAPFIRETOOL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D739740)
#define NAPFIRE_NAPFIRETOOL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1D7393D0)
#define NAPFIRE_NAPFIRETOOL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1D769380)
#define NAPFIRE_NAPFIRETOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D769790)
#define NAPFIRE_NAPFIRETOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D735E20)

namespace NapFire
{
	inline static constexpr unsigned int NapFireTool_TypeDefinitionIndex = 18124;

	class NapFireTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::NapFire::NapFireTool*>** StaticGet_Active()
		{
			return (::System::Collections::Generic::List_1<::NapFire::NapFireTool*>**)Il2CppClass::FromTypeDefinitionIndex(NapFireTool_TypeDefinitionIndex)->GetStaticField(0x7BD0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETOOL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETOOL__CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::NapFire::NapFireTool*>* get_ActiveTools()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::NapFire::NapFireTool*>*(*)())((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETOOL_GET_ACTIVETOOLS_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETOOL_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETOOL_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETOOL_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void CheckFinite(::System::Single value, ::System::Single minimum, ::System::Single maximum, ::System::String* name)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETOOL_CHECKFINITE_OFFSET))(value, minimum, maximum, name);
		}

		static ::System::Void CheckVector(::UnityEngine::Vector3 value, ::System::String* name)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETOOL_CHECKVECTOR_OFFSET))(value, name);
		}

		static ::UnityEngine::Vector4 BoundsSize(::UnityEngine::Transform* transform)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETOOL_BOUNDSSIZE_OFFSET))(transform);
		}
	};
}
