#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace DG::Tweening { class Tweener; }
namespace System { class Action; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }
namespace miHoYo::HYG::Entities { class TuTuCardCfg; }

#define AA4FEB50D28D30EF_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB780E70)
#define AA4FEB50D28D30EF_AE843298FFB5BA97_OFFSET UNITYSDK_OFFSET(0xB7808D0)
#define AA4FEB50D28D30EF_B1D399EAFF014612_OFFSET UNITYSDK_OFFSET(0xB7800E0)
#define AA4FEB50D28D30EF_B5A1FFFB097897DC_OFFSET UNITYSDK_OFFSET(0xB7809E0)
#define AA4FEB50D28D30EF_E2D717D70BAFE1F0_OFFSET UNITYSDK_OFFSET(0xB780620)
#define AA4FEB50D28D30EF_F1AAE98105FFD7A7_OFFSET UNITYSDK_OFFSET(0xB7806E0)
#define AA4FEB50D28D30EF_F4BBD71B049BA272_OFFSET UNITYSDK_OFFSET(0xB780610)
#define AA4FEB50D28D30EF_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB780DC0)
#define AA4FEB50D28D30EF_FAFF95230500BAAD_OFFSET UNITYSDK_OFFSET(0xB780210)
#define AA4FEB50D28D30EF__CCTOR_OFFSET UNITYSDK_OFFSET(0xB7805D0)
#define AA4FEB50D28D30EF__CTOR_OFFSET UNITYSDK_OFFSET(0xB7809D0)

inline static constexpr unsigned int AA4FEB50D28D30EF_TypeDefinitionIndex = 8726;

class AA4FEB50D28D30EF : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Int32* StaticGet_A6AACF07A7B50214()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AA4FEB50D28D30EF_TypeDefinitionIndex)->GetStaticField(0x7EF8, 1);
	}
	// static const ::System::String* F4C8992DC8582135; // 0x0
	::DG::Tweening::Tweener* BE8B26249F93E7B4; // 0x58
	::UnityEngine::MaterialPropertyBlock* A4C38A2527024589; // 0x60
	::UnityEngine::Renderer* A740CE0664248340; // 0x68
	::miHoYo::HYG::VFXHandle E18935B6AADB6946; // 0x70

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AA4FEB50D28D30EF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA4FEB50D28D30EF__CTOR_OFFSET))(this);
	}

	::System::Void B1D399EAFF014612()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA4FEB50D28D30EF_B1D399EAFF014612_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::TuTuCardCfg* F4BBD71B049BA272()
	{
		return ((::miHoYo::HYG::Entities::TuTuCardCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + AA4FEB50D28D30EF_F4BBD71B049BA272_OFFSET))(this);
	}

	::System::Void E2D717D70BAFE1F0(::System::Boolean BC691CF8F3179009)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AA4FEB50D28D30EF_E2D717D70BAFE1F0_OFFSET))(this, BC691CF8F3179009);
	}

	::System::Void F1AAE98105FFD7A7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA4FEB50D28D30EF_F1AAE98105FFD7A7_OFFSET))(this);
	}

	::System::Void AE843298FFB5BA97()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA4FEB50D28D30EF_AE843298FFB5BA97_OFFSET))(this);
	}

	::System::Void B5A1FFFB097897DC(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + AA4FEB50D28D30EF_B5A1FFFB097897DC_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA4FEB50D28D30EF_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA4FEB50D28D30EF_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FAFF95230500BAAD(::System::Single F4191CE07968336A, ::System::Single F057CEE851D2D769, ::System::Action* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + AA4FEB50D28D30EF_FAFF95230500BAAD_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769, AC076349D84DE1D2);
	}
};
