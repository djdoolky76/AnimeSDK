#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOOBPEFKFEF.h"

namespace MoleMole { class UIMainCityGuideItemWidgetController; }
namespace MoleMole::Battle { class Entity; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LOIEFJKMLIK_AJJBAJFMHKI_OFFSET UNITYSDK_OFFSET(0x15A3C3F0)
#define LOIEFJKMLIK_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x15A3B9A0)
#define LOIEFJKMLIK_BCAJIOKEGHG_OFFSET UNITYSDK_OFFSET(0x15A3C2D0)
#define LOIEFJKMLIK_BKBGJODPPFO_OFFSET UNITYSDK_OFFSET(0x15A3C8C0)
#define LOIEFJKMLIK_ECJENANIJOC_OFFSET UNITYSDK_OFFSET(0x15A3B890)
#define LOIEFJKMLIK_LNOCBLIHPAE_OFFSET UNITYSDK_OFFSET(0x15A3CB40)
#define LOIEFJKMLIK_MIAKDEFKODK_OFFSET UNITYSDK_OFFSET(0x15A3BF70)
#define LOIEFJKMLIK_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x15A3C360)
#define LOIEFJKMLIK__CTOR_OFFSET UNITYSDK_OFFSET(0x15A3C2C0)

inline static constexpr unsigned int LOIEFJKMLIK_TypeDefinitionIndex = 67741;

class LOIEFJKMLIK : public ::JOOBPEFKFEF
{
public:
	::System::Collections::Generic::Dictionary_2<::MoleMole::Battle::Entity*, ::MoleMole::UIMainCityGuideItemWidgetController*>* EPJPHLLCPNG; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIEFJKMLIK__CTOR_OFFSET))(this);
	}

	::System::Void ECJENANIJOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIEFJKMLIK_ECJENANIJOC_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIEFJKMLIK_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void MIAKDEFKODK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIEFJKMLIK_MIAKDEFKODK_OFFSET))(this);
	}

	::System::Void BCAJIOKEGHG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIEFJKMLIK_BCAJIOKEGHG_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIEFJKMLIK_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void AJJBAJFMHKI(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LOIEFJKMLIK_AJJBAJFMHKI_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void BKBGJODPPFO(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LOIEFJKMLIK_BKBGJODPPFO_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void LNOCBLIHPAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIEFJKMLIK_LNOCBLIHPAE_OFFSET))(this);
	}
};
