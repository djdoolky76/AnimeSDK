#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ContainerShape.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_FISHTANKEXTENDAREA_CALCULATEMAXPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0xD4E0330)
#define MIHOYO_HYG_FISHTANKEXTENDAREA_DRAWCAPSULEGIZMO_OFFSET UNITYSDK_OFFSET(0xD4E09F0)
#define MIHOYO_HYG_FISHTANKEXTENDAREA_GENERATEAVAILABLEPOINTS_OFFSET UNITYSDK_OFFSET(0xD4E0080)
#define MIHOYO_HYG_FISHTANKEXTENDAREA_GENERATERANDOMPOINTINCONTAINER_OFFSET UNITYSDK_OFFSET(0xD4DFBD0)
#define MIHOYO_HYG_FISHTANKEXTENDAREA_INVERSETRANSFORMPOINTWITHOUTSCALE_OFFSET UNITYSDK_OFFSET(0xD4E06E0)
#define MIHOYO_HYG_FISHTANKEXTENDAREA_ISPOINTINSIDECONTAINER_OFFSET UNITYSDK_OFFSET(0xD4DFF40)
#define MIHOYO_HYG_FISHTANKEXTENDAREA_ISPOINTINSIDECUBE_OFFSET UNITYSDK_OFFSET(0xD4E12F0)
#define MIHOYO_HYG_FISHTANKEXTENDAREA_ISPOINTINSIDECYLINDER_OFFSET UNITYSDK_OFFSET(0xD4E14C0)
#define MIHOYO_HYG_FISHTANKEXTENDAREA_ISPOINTINSIDESPHERE_OFFSET UNITYSDK_OFFSET(0xD4E0590)
#define MIHOYO_HYG_FISHTANKEXTENDAREA_ISPOINTVALID_OFFSET UNITYSDK_OFFSET(0xD4E0470)
#define MIHOYO_HYG_FISHTANKEXTENDAREA_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xD4E1640)
#define MIHOYO_HYG_FISHTANKEXTENDAREA_TRANSFORMPOINTWITHOUTSCALE_OFFSET UNITYSDK_OFFSET(0xD4DF8B0)
#define MIHOYO_HYG_FISHTANKEXTENDAREA__CTOR_OFFSET UNITYSDK_OFFSET(0xD4E14A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankExtendArea_TypeDefinitionIndex = 18832;

	class FishTankExtendArea : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::ContainerShape containerShape; // 0x20
		::System::Int32 maxAttempts; // 0x24
		::System::Boolean ignoreCol; // 0x28
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 ContainerSize; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKEXTENDAREA__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 TransformPointWithoutScale(::UnityEngine::Transform* EF1114F27FBADECC, ::UnityEngine::Vector3 A2FAC329415EAD67)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKEXTENDAREA_TRANSFORMPOINTWITHOUTSCALE_OFFSET))(this, EF1114F27FBADECC, A2FAC329415EAD67);
		}

		::UnityEngine::Vector3 GenerateRandomPointInContainer(::System::Single E6E1A89CB2CEAF76, ::System::Single F99129467EB30E97)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKEXTENDAREA_GENERATERANDOMPOINTINCONTAINER_OFFSET))(this, E6E1A89CB2CEAF76, F99129467EB30E97);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* GenerateAvailablePoints(::System::Single E6E1A89CB2CEAF76, ::System::Int32 FA54CCDFDDF04F2B, ::System::Single F99129467EB30E97)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector3>*(*)(::PVOID, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKEXTENDAREA_GENERATEAVAILABLEPOINTS_OFFSET))(this, E6E1A89CB2CEAF76, FA54CCDFDDF04F2B, F99129467EB30E97);
		}

		::System::Boolean IsPointInsideSphere(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single E6E1A89CB2CEAF76)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKEXTENDAREA_ISPOINTINSIDESPHERE_OFFSET))(this, F9EF1CDB5AE4F0DF, E6E1A89CB2CEAF76);
		}

		::System::Void DrawCapsuleGizmo(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKEXTENDAREA_DRAWCAPSULEGIZMO_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493, AD4685B9D31C01D3);
		}

		::System::Boolean IsPointInsideCube(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single E6E1A89CB2CEAF76)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKEXTENDAREA_ISPOINTINSIDECUBE_OFFSET))(this, F9EF1CDB5AE4F0DF, E6E1A89CB2CEAF76);
		}

		::System::Boolean IsPointValid(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKEXTENDAREA_ISPOINTVALID_OFFSET))(this, F9EF1CDB5AE4F0DF, AD4685B9D31C01D3);
		}

		::System::Int32 CalculateMaxPointCount(::System::Single FA54CCDFDDF04F2B)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKEXTENDAREA_CALCULATEMAXPOINTCOUNT_OFFSET))(this, FA54CCDFDDF04F2B);
		}

		::System::Boolean IsPointInsideContainer(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single E6E1A89CB2CEAF76)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKEXTENDAREA_ISPOINTINSIDECONTAINER_OFFSET))(this, F9EF1CDB5AE4F0DF, E6E1A89CB2CEAF76);
		}

		::UnityEngine::Vector3 InverseTransformPointWithoutScale(::UnityEngine::Transform* EF1114F27FBADECC, ::UnityEngine::Vector3 FBF52C6C55151B2D)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKEXTENDAREA_INVERSETRANSFORMPOINTWITHOUTSCALE_OFFSET))(this, EF1114F27FBADECC, FBF52C6C55151B2D);
		}

		::System::Boolean IsPointInsideCylinder(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single E6E1A89CB2CEAF76)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKEXTENDAREA_ISPOINTINSIDECYLINDER_OFFSET))(this, F9EF1CDB5AE4F0DF, E6E1A89CB2CEAF76);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKEXTENDAREA_ONDRAWGIZMOS_OFFSET))(this);
		}
	};
}
