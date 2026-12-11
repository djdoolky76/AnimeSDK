#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/VLB/ColorMode.h"
#include "unitysdk/VLB/Dimensions.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace UnityEngine { class Gradient; }
namespace VLB { class VolumetricLightBeamAbstractBase; }

#define VLB_UTILSBEAMPROPS_CANCHANGEDURINGPLAYTIME_OFFSET UNITYSDK_OFFSET(0x15357E90)
#define VLB_UTILSBEAMPROPS_GETCOLORFLAT_OFFSET UNITYSDK_OFFSET(0x15356300)
#define VLB_UTILSBEAMPROPS_GETCOLORGRADIENT_OFFSET UNITYSDK_OFFSET(0x153564A0)
#define VLB_UTILSBEAMPROPS_GETCOLORMODE_OFFSET UNITYSDK_OFFSET(0x15356160)
#define VLB_UTILSBEAMPROPS_GETCONEANGLE_OFFSET UNITYSDK_OFFSET(0x153567D0)
#define VLB_UTILSBEAMPROPS_GETCONERADIUSEND_OFFSET UNITYSDK_OFFSET(0x1535D630)
#define VLB_UTILSBEAMPROPS_GETCONERADIUSSTART_OFFSET UNITYSDK_OFFSET(0x15356A10)
#define VLB_UTILSBEAMPROPS_GETDIMENSIONS_OFFSET UNITYSDK_OFFSET(0x1535D960)
#define VLB_UTILSBEAMPROPS_GETFADEOUTENABLED_OFFSET UNITYSDK_OFFSET(0x153582B0)
#define VLB_UTILSBEAMPROPS_GETFADEOUTEND_OFFSET UNITYSDK_OFFSET(0x15358400)
#define VLB_UTILSBEAMPROPS_GETFALLOFFEND_OFFSET UNITYSDK_OFFSET(0x15355FE0)
#define VLB_UTILSBEAMPROPS_GETGEOMSIDES_OFFSET UNITYSDK_OFFSET(0x1535D860)
#define VLB_UTILSBEAMPROPS_GETINTERNALLOCALROTATION_OFFSET UNITYSDK_OFFSET(0x15355D20)
#define VLB_UTILSBEAMPROPS_GETSORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x15356BD0)
#define VLB_UTILSBEAMPROPS_GETSORTINGORDER_OFFSET UNITYSDK_OFFSET(0x15356D60)
#define VLB_UTILSBEAMPROPS_GETTHICKNESS_OFFSET UNITYSDK_OFFSET(0x15356610)

namespace VLB
{
	inline static constexpr unsigned int UtilsBeamProps_TypeDefinitionIndex = 59038;

	class UtilsBeamProps : public ::System::Object
	{
	public:
		static ::System::Int32 GetSortingLayerID(::VLB::VolumetricLightBeamAbstractBase* A8BA3DF72DCA74F3)
		{
			return ((::System::Int32(*)(::VLB::VolumetricLightBeamAbstractBase*))((::PBYTE)hIl2Cpp + VLB_UTILSBEAMPROPS_GETSORTINGLAYERID_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Int32 GetSortingOrder(::VLB::VolumetricLightBeamAbstractBase* A8BA3DF72DCA74F3)
		{
			return ((::System::Int32(*)(::VLB::VolumetricLightBeamAbstractBase*))((::PBYTE)hIl2Cpp + VLB_UTILSBEAMPROPS_GETSORTINGORDER_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Boolean GetFadeOutEnabled(::VLB::VolumetricLightBeamAbstractBase* A8BA3DF72DCA74F3)
		{
			return ((::System::Boolean(*)(::VLB::VolumetricLightBeamAbstractBase*))((::PBYTE)hIl2Cpp + VLB_UTILSBEAMPROPS_GETFADEOUTENABLED_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::VLB::ColorMode GetColorMode(::VLB::VolumetricLightBeamAbstractBase* A8BA3DF72DCA74F3)
		{
			return ((::VLB::ColorMode(*)(::VLB::VolumetricLightBeamAbstractBase*))((::PBYTE)hIl2Cpp + VLB_UTILSBEAMPROPS_GETCOLORMODE_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Boolean CanChangeDuringPlaytime(::VLB::VolumetricLightBeamAbstractBase* A8BA3DF72DCA74F3)
		{
			return ((::System::Boolean(*)(::VLB::VolumetricLightBeamAbstractBase*))((::PBYTE)hIl2Cpp + VLB_UTILSBEAMPROPS_CANCHANGEDURINGPLAYTIME_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::UnityEngine::Gradient* GetColorGradient(::VLB::VolumetricLightBeamAbstractBase* A8BA3DF72DCA74F3)
		{
			return ((::UnityEngine::Gradient*(*)(::VLB::VolumetricLightBeamAbstractBase*))((::PBYTE)hIl2Cpp + VLB_UTILSBEAMPROPS_GETCOLORGRADIENT_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::UnityEngine::Color GetColorFlat(::VLB::VolumetricLightBeamAbstractBase* A8BA3DF72DCA74F3)
		{
			return ((::UnityEngine::Color(*)(::VLB::VolumetricLightBeamAbstractBase*))((::PBYTE)hIl2Cpp + VLB_UTILSBEAMPROPS_GETCOLORFLAT_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::UnityEngine::Quaternion GetInternalLocalRotation(::VLB::VolumetricLightBeamAbstractBase* A8BA3DF72DCA74F3)
		{
			return ((::UnityEngine::Quaternion(*)(::VLB::VolumetricLightBeamAbstractBase*))((::PBYTE)hIl2Cpp + VLB_UTILSBEAMPROPS_GETINTERNALLOCALROTATION_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Single GetConeRadiusEnd(::VLB::VolumetricLightBeamAbstractBase* A8BA3DF72DCA74F3)
		{
			return ((::System::Single(*)(::VLB::VolumetricLightBeamAbstractBase*))((::PBYTE)hIl2Cpp + VLB_UTILSBEAMPROPS_GETCONERADIUSEND_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Single GetThickness(::VLB::VolumetricLightBeamAbstractBase* A8BA3DF72DCA74F3)
		{
			return ((::System::Single(*)(::VLB::VolumetricLightBeamAbstractBase*))((::PBYTE)hIl2Cpp + VLB_UTILSBEAMPROPS_GETTHICKNESS_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Single GetConeAngle(::VLB::VolumetricLightBeamAbstractBase* A8BA3DF72DCA74F3)
		{
			return ((::System::Single(*)(::VLB::VolumetricLightBeamAbstractBase*))((::PBYTE)hIl2Cpp + VLB_UTILSBEAMPROPS_GETCONEANGLE_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Single GetFadeOutEnd(::VLB::VolumetricLightBeamAbstractBase* A8BA3DF72DCA74F3)
		{
			return ((::System::Single(*)(::VLB::VolumetricLightBeamAbstractBase*))((::PBYTE)hIl2Cpp + VLB_UTILSBEAMPROPS_GETFADEOUTEND_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Int32 GetGeomSides(::VLB::VolumetricLightBeamAbstractBase* A8BA3DF72DCA74F3)
		{
			return ((::System::Int32(*)(::VLB::VolumetricLightBeamAbstractBase*))((::PBYTE)hIl2Cpp + VLB_UTILSBEAMPROPS_GETGEOMSIDES_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Single GetConeRadiusStart(::VLB::VolumetricLightBeamAbstractBase* A8BA3DF72DCA74F3)
		{
			return ((::System::Single(*)(::VLB::VolumetricLightBeamAbstractBase*))((::PBYTE)hIl2Cpp + VLB_UTILSBEAMPROPS_GETCONERADIUSSTART_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::VLB::Dimensions GetDimensions(::VLB::VolumetricLightBeamAbstractBase* A8BA3DF72DCA74F3)
		{
			return ((::VLB::Dimensions(*)(::VLB::VolumetricLightBeamAbstractBase*))((::PBYTE)hIl2Cpp + VLB_UTILSBEAMPROPS_GETDIMENSIONS_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Single GetFallOffEnd(::VLB::VolumetricLightBeamAbstractBase* A8BA3DF72DCA74F3)
		{
			return ((::System::Single(*)(::VLB::VolumetricLightBeamAbstractBase*))((::PBYTE)hIl2Cpp + VLB_UTILSBEAMPROPS_GETFALLOFFEND_OFFSET))(A8BA3DF72DCA74F3);
		}
	};
}
