#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APHAADOHNOF.h"
#include "unitysdk/FluffyUnderware/Curvy/CurvyMetadataBase.h"

#define MOLEMOLE_CURVEMOVEMETA_GET_IGNOREINCURVEMOVE_OFFSET UNITYSDK_OFFSET(0x16E37940)
#define MOLEMOLE_CURVEMOVEMETA_GET_REVERTORIENTATIONAXIS_OFFSET UNITYSDK_OFFSET(0x16E37950)
#define MOLEMOLE_CURVEMOVEMETA_JNCIJJCDLPE_OFFSET UNITYSDK_OFFSET(0x16E37A80)
#define MOLEMOLE_CURVEMOVEMETA_MGNDKLGKOCN_OFFSET UNITYSDK_OFFSET(0x16E379E0)
#define MOLEMOLE_CURVEMOVEMETA__CTOR_OFFSET UNITYSDK_OFFSET(0x16E37A30)

namespace MoleMole
{
	inline static constexpr unsigned int CurveMoveMeta_TypeDefinitionIndex = 78253;

	class CurveMoveMeta : public ::FluffyUnderware::Curvy::CurvyMetadataBase
	{
	public:
		::System::Boolean _ignoreInCurveMove; // 0x30
		::System::Boolean _revertOrientationAxis; // 0x31
		::System::Byte _padding0[0x2];
		::APHAADOHNOF _connectionOrientationMode; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CURVEMOVEMETA__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IgnoreInCurveMove()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CURVEMOVEMETA_GET_IGNOREINCURVEMOVE_OFFSET))(this);
		}

		::System::Boolean get_RevertOrientationAxis()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CURVEMOVEMETA_GET_REVERTORIENTATIONAXIS_OFFSET))(this);
		}

		::APHAADOHNOF MGNDKLGKOCN()
		{
			return ((::APHAADOHNOF(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CURVEMOVEMETA_MGNDKLGKOCN_OFFSET))(this);
		}

		::System::Void JNCIJJCDLPE(::APHAADOHNOF HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::APHAADOHNOF))((::PBYTE)hIl2Cpp + MOLEMOLE_CURVEMOVEMETA_JNCIJJCDLPE_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
