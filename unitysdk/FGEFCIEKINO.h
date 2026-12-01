#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace MoleMole::Battle { class NapCurvyPropEvaluator; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class Transform; }

#define FGEFCIEKINO_BJJEMODLDED_OFFSET UNITYSDK_OFFSET(0x1986BF70)
#define FGEFCIEKINO_GPPONAAKGGD_OFFSET UNITYSDK_OFFSET(0x1986AE50)
#define FGEFCIEKINO_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1986A7F0)
#define FGEFCIEKINO_IMAFKDNPGCN_OFFSET UNITYSDK_OFFSET(0x1986B5C0)
#define FGEFCIEKINO_JJDAOKNLMPO_OFFSET UNITYSDK_OFFSET(0x1986D3D0)
#define FGEFCIEKINO_LLMEMFAEKMN_OFFSET UNITYSDK_OFFSET(0x1986C910)

inline static constexpr unsigned int FGEFCIEKINO_TypeDefinitionIndex = 87186;

class FGEFCIEKINO : public ::System::Object
{
public:
	// static const ::System::Int32 IJBHFLCNHKK = 0x29; // 0x0
	// static const ::System::Single HOGJKNLCBPO; // 0x0

	static ::System::Boolean ICIGKKOPOGM(::System::Collections::Generic::IList_1<::FluffyUnderware::Curvy::CurvySpline*>* HHCNBEFDNAK, ::System::Text::StringBuilder* DIPAMCOIFKL)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::FluffyUnderware::Curvy::CurvySpline*>*, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + FGEFCIEKINO_ICIGKKOPOGM_OFFSET))(HHCNBEFDNAK, DIPAMCOIFKL);
	}

	static ::System::Boolean BJJEMODLDED(::MoleMole::Battle::NapCurvyPropEvaluator* HCOPMEDCJGO, ::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ, ::System::Text::StringBuilder* DIPAMCOIFKL)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::NapCurvyPropEvaluator*, ::FluffyUnderware::Curvy::CurvySpline*, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + FGEFCIEKINO_BJJEMODLDED_OFFSET))(HCOPMEDCJGO, NHMCDKOOAEJ, DIPAMCOIFKL);
	}

	static ::System::Void JJDAOKNLMPO(::MoleMole::Battle::NapCurvyPropEvaluator* HCOPMEDCJGO, ::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ, ::UnityEngine::Transform* LDCILFIKMJP, ::System::Int32 KOHODCIHOCM, ::System::Single KIPGCDGENAP, ::System::Single& GJLDDDEJOMF, ::System::Single& LJAPIDHPGCK)
	{
		return ((::System::Void(*)(::MoleMole::Battle::NapCurvyPropEvaluator*, ::FluffyUnderware::Curvy::CurvySpline*, ::UnityEngine::Transform*, ::System::Int32, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + FGEFCIEKINO_JJDAOKNLMPO_OFFSET))(HCOPMEDCJGO, NHMCDKOOAEJ, LDCILFIKMJP, KOHODCIHOCM, KIPGCDGENAP, GJLDDDEJOMF, LJAPIDHPGCK);
	}

	static ::System::Boolean LLMEMFAEKMN(::MoleMole::Battle::NapCurvyPropEvaluator* HCOPMEDCJGO, ::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ, ::System::Text::StringBuilder* DIPAMCOIFKL)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::NapCurvyPropEvaluator*, ::FluffyUnderware::Curvy::CurvySpline*, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + FGEFCIEKINO_LLMEMFAEKMN_OFFSET))(HCOPMEDCJGO, NHMCDKOOAEJ, DIPAMCOIFKL);
	}

	static ::System::Boolean GPPONAAKGGD(::MoleMole::Battle::NapCurvyPropEvaluator* HCOPMEDCJGO, ::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ, ::System::Text::StringBuilder* DIPAMCOIFKL)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::NapCurvyPropEvaluator*, ::FluffyUnderware::Curvy::CurvySpline*, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + FGEFCIEKINO_GPPONAAKGGD_OFFSET))(HCOPMEDCJGO, NHMCDKOOAEJ, DIPAMCOIFKL);
	}

	static ::System::Boolean IMAFKDNPGCN(::MoleMole::Battle::NapCurvyPropEvaluator* HCOPMEDCJGO, ::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ, ::System::Text::StringBuilder* DIPAMCOIFKL)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::NapCurvyPropEvaluator*, ::FluffyUnderware::Curvy::CurvySpline*, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + FGEFCIEKINO_IMAFKDNPGCN_OFFSET))(HCOPMEDCJGO, NHMCDKOOAEJ, DIPAMCOIFKL);
	}
};
