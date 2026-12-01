#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICIHFEJGNBM.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MOLEMOLE_CAMERAS_VCAMERAAXISSTATE_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x73CB70)
#define MOLEMOLE_CAMERAS_VCAMERAAXISSTATE_ENMHNGLMDKD_OFFSET UNITYSDK_OFFSET(0x73CA80)
#define MOLEMOLE_CAMERAS_VCAMERAAXISSTATE_GCGDGDLMDCE_OFFSET UNITYSDK_OFFSET(0x73CAF0)
#define MOLEMOLE_CAMERAS_VCAMERAAXISSTATE_GET_CURRENTSPEED_OFFSET UNITYSDK_OFFSET(0x73C9F0)
#define MOLEMOLE_CAMERAS_VCAMERAAXISSTATE_LFLNAFDLBFG_OFFSET UNITYSDK_OFFSET(0x73CA70)
#define MOLEMOLE_CAMERAS_VCAMERAAXISSTATE_MCCDKDFGCBF_OFFSET UNITYSDK_OFFSET(0x73CA60)
#define MOLEMOLE_CAMERAS_VCAMERAAXISSTATE_MPPHOBAKPLJ_OFFSET UNITYSDK_OFFSET(0x73CA90)
#define MOLEMOLE_CAMERAS_VCAMERAAXISSTATE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x73CAA0)
#define MOLEMOLE_CAMERAS_VCAMERAAXISSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x73CA00)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int VCameraAxisState_TypeDefinitionIndex = 57881;

	struct alignas(4) VCameraAxisState
	{
		::System::Single Value; // 0x10
		::System::Single m_MaxSpeed; // 0x14
		::System::Single m_AccelTime; // 0x18
		::System::Single m_DecelTime; // 0x1C
		::System::Boolean m_InvertInput; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single m_MinValue; // 0x24
		::System::Single m_MaxValue; // 0x28
		::System::Boolean m_Wrap; // 0x2C
		::System::Byte _padding1[0x3];
		::System::Single mCurrentSpeed; // 0x30
		::ICIHFEJGNBM _vCameraAxisType; // 0x34

		::System::Void _ctor(::System::Single MLDKJGPIENO, ::System::Single NEHCFJOIMHL, ::System::Boolean MHBPOAFKHJI, ::System::Single MADNIEGBBDF, ::System::Single BKMDNGGFDEN, ::System::Single CPCAKNFEHDE, ::System::String* NEMKIJAJPDC, ::System::Boolean OMCPHLADEKE, ::ICIHFEJGNBM JHFMNDHJIFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::String*, ::System::Boolean, ::ICIHFEJGNBM))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERAAXISSTATE__CTOR_OFFSET))(this, MLDKJGPIENO, NEHCFJOIMHL, MHBPOAFKHJI, MADNIEGBBDF, BKMDNGGFDEN, CPCAKNFEHDE, NEMKIJAJPDC, OMCPHLADEKE, JHFMNDHJIFB);
		}

		::System::Single get_CurrentSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERAAXISSTATE_GET_CURRENTSPEED_OFFSET))(this);
		}

		::System::Single MCCDKDFGCBF()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERAAXISSTATE_MCCDKDFGCBF_OFFSET))(this);
		}

		::System::Single LFLNAFDLBFG()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERAAXISSTATE_LFLNAFDLBFG_OFFSET))(this);
		}

		::System::Boolean ENMHNGLMDKD(::System::Single DNDEDPBHDOD, ::System::Single JIFKLPMPILA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERAAXISSTATE_ENMHNGLMDKD_OFFSET))(this, DNDEDPBHDOD, JIFKLPMPILA);
		}

		::System::Single MPPHOBAKPLJ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERAAXISSTATE_MPPHOBAKPLJ_OFFSET))(this);
		}

		::System::Void OCBKAGJIFII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERAAXISSTATE_OCBKAGJIFII_OFFSET))(this);
		}

		::System::Single GCGDGDLMDCE()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERAAXISSTATE_GCGDGDLMDCE_OFFSET))(this);
		}

		::System::Boolean APNOPDLLKKA(::System::Single JIFKLPMPILA, ::System::Single DKGGFJDJOFI)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERAAXISSTATE_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA, DKGGFJDJOFI);
		}
	};
}
