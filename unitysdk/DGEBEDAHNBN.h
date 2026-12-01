#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAKEPKBIBHN.h"
#include "unitysdk/BOKLONFKPAL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RectTransform_Axis.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BBIMPACGOEO;
class MMJBHPLHKIB;
namespace MoleMole { class MonoGamepadBaseList; }

#define DGEBEDAHNBN_HHOLEOHBFMA_OFFSET UNITYSDK_OFFSET(0x19A10EF0)
#define DGEBEDAHNBN_KCLBNIPKPAF_OFFSET UNITYSDK_OFFSET(0x19A11630)
#define DGEBEDAHNBN_KMIACIFKCPL_OFFSET UNITYSDK_OFFSET(0x19A11590)
#define DGEBEDAHNBN_LIEMPMDICAE_OFFSET UNITYSDK_OFFSET(0x19A11760)
#define DGEBEDAHNBN_MHFDBFPDLOH_OFFSET UNITYSDK_OFFSET(0x19A11510)
#define DGEBEDAHNBN_MOFNCCOBGPK_OFFSET UNITYSDK_OFFSET(0x19A11690)
#define DGEBEDAHNBN_OJMOHLGPHFO_OFFSET UNITYSDK_OFFSET(0x19A10F40)
#define DGEBEDAHNBN__CTOR_OFFSET UNITYSDK_OFFSET(0x19A10EE0)

inline static constexpr unsigned int DGEBEDAHNBN_TypeDefinitionIndex = 92841;

class DGEBEDAHNBN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGEBEDAHNBN__CTOR_OFFSET))(this);
	}

	static ::BAKEPKBIBHN HHOLEOHBFMA(::BOKLONFKPAL DMIGAEFIJNA)
	{
		return ((::BAKEPKBIBHN(*)(::BOKLONFKPAL))((::PBYTE)hIl2Cpp + DGEBEDAHNBN_HHOLEOHBFMA_OFFSET))(DMIGAEFIJNA);
	}

	static ::System::Int32 OJMOHLGPHFO(::MoleMole::MonoGamepadBaseList* KBOLAOHHOPB, ::MoleMole::MonoGamepadBaseList* KDGLIEKCDJB, ::BOKLONFKPAL CAKKEBNIHPP, ::BBIMPACGOEO* KBHOILJLCCK)
	{
		return ((::System::Int32(*)(::MoleMole::MonoGamepadBaseList*, ::MoleMole::MonoGamepadBaseList*, ::BOKLONFKPAL, ::BBIMPACGOEO*))((::PBYTE)hIl2Cpp + DGEBEDAHNBN_OJMOHLGPHFO_OFFSET))(KBOLAOHHOPB, KDGLIEKCDJB, CAKKEBNIHPP, KBHOILJLCCK);
	}

	static ::BOKLONFKPAL KCLBNIPKPAF(::BOKLONFKPAL DMIGAEFIJNA)
	{
		return ((::BOKLONFKPAL(*)(::BOKLONFKPAL))((::PBYTE)hIl2Cpp + DGEBEDAHNBN_KCLBNIPKPAF_OFFSET))(DMIGAEFIJNA);
	}

	static ::System::Int32 MHFDBFPDLOH(::System::Single CONIKCJFHPA, ::System::Int32 JMHDMIMMLEK, ::System::Int32 PLCAOCGACCO)
	{
		return ((::System::Int32(*)(::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DGEBEDAHNBN_MHFDBFPDLOH_OFFSET))(CONIKCJFHPA, JMHDMIMMLEK, PLCAOCGACCO);
	}

	static ::System::Int32 MOFNCCOBGPK(::MoleMole::MonoGamepadBaseList* LNCIJKHJCHN, ::UnityEngine::Vector2 HMGINIBLHGN, ::BOKLONFKPAL DMIGAEFIJNA)
	{
		return ((::System::Int32(*)(::MoleMole::MonoGamepadBaseList*, ::UnityEngine::Vector2, ::BOKLONFKPAL))((::PBYTE)hIl2Cpp + DGEBEDAHNBN_MOFNCCOBGPK_OFFSET))(LNCIJKHJCHN, HMGINIBLHGN, DMIGAEFIJNA);
	}

	static ::System::Int32 KMIACIFKCPL(::System::Int32 CIHFDOAEOIJ, ::System::Int32 FGMKBHDGAJM, ::System::Int32 DOJEJEIFOEJ, ::System::Int32 OCCPBCBOEGM, ::UnityEngine::RectTransform_Axis IAJLLGEFFHN, ::System::Int32 ACDJLBJAJEE)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RectTransform_Axis, ::System::Int32))((::PBYTE)hIl2Cpp + DGEBEDAHNBN_KMIACIFKCPL_OFFSET))(CIHFDOAEOIJ, FGMKBHDGAJM, DOJEJEIFOEJ, OCCPBCBOEGM, IAJLLGEFFHN, ACDJLBJAJEE);
	}

	static ::System::Boolean LIEMPMDICAE(::MMJBHPLHKIB* HEIOCNHEOIL, ::MoleMole::InputActionEvent LKJHCNNEONL, ::System::Int32& ODIOJNMJPCJ)
	{
		return ((::System::Boolean(*)(::MMJBHPLHKIB*, ::MoleMole::InputActionEvent, ::System::Int32&))((::PBYTE)hIl2Cpp + DGEBEDAHNBN_LIEMPMDICAE_OFFSET))(HEIOCNHEOIL, LKJHCNNEONL, ODIOJNMJPCJ);
	}
};
