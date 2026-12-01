#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class DepthOfField; }

#define MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_ENPJINHGDNF_OFFSET UNITYSDK_OFFSET(0x1B43D850)
#define MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_GET_APERTURELOWERBOUND_OFFSET UNITYSDK_OFFSET(0x1B43DF40)
#define MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_GET_APERTUREUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x1B43DFC0)
#define MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_GET_FOCALLENGTHLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x1B43E040)
#define MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_GET_FOCALLENGTHUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x1B43E0C0)
#define MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_GET_FOCUSDISTANCELOWERBOUND_OFFSET UNITYSDK_OFFSET(0x1B43D7D0)
#define MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_GET_PHOTOMODEFORCEBOKEH_OFFSET UNITYSDK_OFFSET(0x1B43ECC0)
#define MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1B43E140)
#define MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_PICKWORLDPOSITIONASYNCBYPIXEL_OFFSET UNITYSDK_OFFSET(0x1B43E620)
#define MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_PICKWORLDPOSITIONASYNC_OFFSET UNITYSDK_OFFSET(0x1B43E590)
#define MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_SETAPERTURE_OFFSET UNITYSDK_OFFSET(0x1B43E2F0)
#define MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_SETFOCALLENGTH_OFFSET UNITYSDK_OFFSET(0x1B43E440)
#define MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_SETFOCUSDISTANCE_OFFSET UNITYSDK_OFFSET(0x1B43E190)
#define MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_SET_PHOTOMODEFORCEBOKEH_OFFSET UNITYSDK_OFFSET(0x1B43ECD0)
#define MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_WORLDTOFOCUSDISTANCE_OFFSET UNITYSDK_OFFSET(0x1B43E960)
#define MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B43ECE0)

namespace MoleMole
{
	inline static constexpr unsigned int PhotoVolumeDOFController_TypeDefinitionIndex = 45502;

	class PhotoVolumeDOFController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Rendering::Volume* JFFKJBKDNPG; // 0x18
		::UnityEngine::Rendering::Universal::DepthOfField* OGEJNNPOPEF; // 0x20
		::System::Boolean PJGMLLCCGBF; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Single get_FocusDistanceLowerBound()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_GET_FOCUSDISTANCELOWERBOUND_OFFSET))(this);
		}

		::System::Single get_ApertureLowerBound()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_GET_APERTURELOWERBOUND_OFFSET))(this);
		}

		::System::Single get_ApertureUpperBound()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_GET_APERTUREUPPERBOUND_OFFSET))(this);
		}

		::System::Single get_FocalLengthLowerBound()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_GET_FOCALLENGTHLOWERBOUND_OFFSET))(this);
		}

		::System::Single get_FocalLengthUpperBound()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_GET_FOCALLENGTHUPPERBOUND_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_ONENABLE_OFFSET))(this);
		}

		::System::Single SetFocusDistance(::System::Single IPJKENGNIED)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_SETFOCUSDISTANCE_OFFSET))(this, IPJKENGNIED);
		}

		::System::Single SetAperture(::System::Single NMLCINHNHCH)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_SETAPERTURE_OFFSET))(this, NMLCINHNHCH);
		}

		::System::Single SetFocalLength(::System::Single OCJHCBBHKKA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_SETFOCALLENGTH_OFFSET))(this, OCJHCBBHKKA);
		}

		static ::System::Void PickWorldPositionAsync(::UnityEngine::Vector2 OFOJOFJLGOD, ::System::Action_2<::System::Boolean, ::UnityEngine::Vector3>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::UnityEngine::Vector2, ::System::Action_2<::System::Boolean, ::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_PICKWORLDPOSITIONASYNC_OFFSET))(OFOJOFJLGOD, FBOBPCBMJCP);
		}

		static ::System::Void PickWorldPositionAsyncByPixel(::UnityEngine::Vector2 MLGBKAPFPAJ, ::System::Action_2<::System::Boolean, ::UnityEngine::Vector3>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::UnityEngine::Vector2, ::System::Action_2<::System::Boolean, ::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_PICKWORLDPOSITIONASYNCBYPIXEL_OFFSET))(MLGBKAPFPAJ, FBOBPCBMJCP);
		}

		static ::System::Single WorldToFocusDistance(::UnityEngine::Vector3 FAMGHBDOHFM, ::UnityEngine::Camera* LPCGOFLANME)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_WORLDTOFOCUSDISTANCE_OFFSET))(FAMGHBDOHFM, LPCGOFLANME);
		}

		static ::System::Boolean get_PhotoModeForceBokeh()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_GET_PHOTOMODEFORCEBOKEH_OFFSET))();
		}

		static ::System::Void set_PhotoModeForceBokeh(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_SET_PHOTOMODEFORCEBOKEH_OFFSET))(HNKPIJBBEMN);
		}

		::System::Boolean ENPJINHGDNF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTOVOLUMEDOFCONTROLLER_ENPJINHGDNF_OFFSET))(this);
		}
	};
}
