#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELINGIFIAMM.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::EffectSimulate { class ESLoopable; }

#define MOLEMOLE_EFFECTSIMULATE_IEVALUATECURVE_BCOIJELCPEF_OFFSET UNITYSDK_OFFSET(0x16E39350)
#define MOLEMOLE_EFFECTSIMULATE_IEVALUATECURVE_FLACDMDLDDC_OFFSET UNITYSDK_OFFSET(0x16E3B190)
#define MOLEMOLE_EFFECTSIMULATE_IEVALUATECURVE_IDALIAEJJNL_OFFSET UNITYSDK_OFFSET(0x16E3F6C0)
#define MOLEMOLE_EFFECTSIMULATE_IEVALUATECURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x16E3F6B0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int IEvaluateCurve_TypeDefinitionIndex = 91400;

	class IEvaluateCurve : public ::System::Object
	{
	public:
		// static const ::System::String* BASE_GROUP_NAME; // 0x0
		// static const ::System::String* DEBUG_HOR_GROUP_NAME; // 0x0
		// static const ::System::String* TITLE_HOR_GROUP_NAME; // 0x0
		// static const ::System::String* CONTENT_HOR_GROUP_NAME; // 0x0
		// static const ::System::String* FADEOUT_LOGIC_GROUP_NAME; // 0x0
		::System::Single INVALID_FLOAT_VAL; // 0x10
		::System::Byte _padding0[0x4];
		::MoleMole::EffectSimulate::ESLoopable* m_stParent; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_IEVALUATECURVE__CTOR_OFFSET))(this);
		}

		::System::Boolean BCOIJELCPEF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_IEVALUATECURVE_BCOIJELCPEF_OFFSET))(this);
		}

		::ELINGIFIAMM IDALIAEJJNL()
		{
			return ((::ELINGIFIAMM(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_IEVALUATECURVE_IDALIAEJJNL_OFFSET))(this);
		}

		::System::Void FLACDMDLDDC(::MoleMole::EffectSimulate::ESLoopable* IHLDAGIKMKN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EffectSimulate::ESLoopable*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_IEVALUATECURVE_FLACDMDLDDC_OFFSET))(this, IHLDAGIKMKN);
		}
	};
}
