#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Quaternion.h"

#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KNAPJDBDAOL_COMPARE_OFFSET UNITYSDK_OFFSET(0x7C7700)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KNAPJDBDAOL_GET_MAXPITCH_OFFSET UNITYSDK_OFFSET(0x7C7760)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KNAPJDBDAOL_GET_MINPITCH_OFFSET UNITYSDK_OFFSET(0x7C7750)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KNAPJDBDAOL__CTOR_OFFSET UNITYSDK_OFFSET(0x7C7660)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int OverShoulderCameraData_KNAPJDBDAOL_TypeDefinitionIndex = 61829;

	struct alignas(4) OverShoulderCameraData_KNAPJDBDAOL
	{
		::System::Single LJHEBAMNHGD; // 0x10
		::System::Single GPOHPDADEGP; // 0x14
		::System::Single DLNNFFLOABO; // 0x18

		::System::Void _ctor(::UnityEngine::Quaternion GADFFJJDENA, ::System::Single HPHPIDGEIGN, ::System::Single NLFIPLNFOMD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KNAPJDBDAOL__CTOR_OFFSET))(this, GADFFJJDENA, HPHPIDGEIGN, NLFIPLNFOMD);
		}

		::UnityEngine::Quaternion Compare(::System::ValueTuple_2<::System::Boolean, ::UnityEngine::Quaternion> GOGJODBCPHH, ::System::ValueTuple_2<::System::Boolean, ::UnityEngine::Quaternion> LFNGCGMMHGK)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::ValueTuple_2<::System::Boolean, ::UnityEngine::Quaternion>, ::System::ValueTuple_2<::System::Boolean, ::UnityEngine::Quaternion>))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KNAPJDBDAOL_COMPARE_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
		}

		::System::Double get_MinPitch()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KNAPJDBDAOL_GET_MINPITCH_OFFSET))(this);
		}

		::System::Double get_MaxPitch()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KNAPJDBDAOL_GET_MAXPITCH_OFFSET))(this);
		}
	};
}
