#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJJCONBOEJH;
class DPJFLEGMLEG;
namespace DG::Tweening { class Tween; }
namespace MoleMole { class TextureSheetData; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class SpriteRenderer; }
namespace UnityEngine { class Transform; }

#define KOLPDHBECHI_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x17E91250)
#define KOLPDHBECHI_BALOFJJIFFO_OFFSET UNITYSDK_OFFSET(0x17E91620)
#define KOLPDHBECHI_BEHCMGFIGHE_OFFSET UNITYSDK_OFFSET(0x17E914C0)
#define KOLPDHBECHI_ECIAGMPMNMG_OFFSET UNITYSDK_OFFSET(0x17E91320)
#define KOLPDHBECHI_FJAAEALKDIL_OFFSET UNITYSDK_OFFSET(0x17E91690)
#define KOLPDHBECHI_LIHFBLMINIH_OFFSET UNITYSDK_OFFSET(0x17E91340)
#define KOLPDHBECHI__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E91230)
#define KOLPDHBECHI__CTOR_OFFSET UNITYSDK_OFFSET(0x17E91140)

inline static constexpr unsigned int KOLPDHBECHI_TypeDefinitionIndex = 82496;

class KOLPDHBECHI : public ::System::Object
{
public:
	static ::System::Single* StaticGet_DKHMJGNGHNO()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(KOLPDHBECHI_TypeDefinitionIndex)->GetStaticField(0x11410);
	}
	static ::System::Single* StaticGet_JMJPLHNGALA()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(KOLPDHBECHI_TypeDefinitionIndex)->GetStaticField(0x11414);
	}
	static ::System::Single* StaticGet_LIDJNDLIPLP()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(KOLPDHBECHI_TypeDefinitionIndex)->GetStaticField(0x11418);
	}
	::UnityEngine::Transform* GHLNKCKJMAE; // 0x10
	::UnityEngine::Transform* BLJGNLNJJNC; // 0x18
	::DG::Tweening::Tween* AOBCLFEAOFH; // 0x20
	::UnityEngine::GameObject* FBOJMOPPGLK; // 0x28
	::DPJFLEGMLEG* CEGBGBCKJKA; // 0x30
	::DG::Tweening::Tween* NAGAPKDBKBM; // 0x38
	::UnityEngine::SpriteRenderer* BAEOKEIJEFL; // 0x40
	::System::Int32 BCEMAILPJEI; // 0x48
	::System::Single EJIPKOEDEID; // 0x4C
	::System::Boolean LLOPIKJNGFC; // 0x50
	::System::Boolean HLPJAFELOBP; // 0x51

	::System::Void _ctor(::UnityEngine::GameObject* GMMOMGHMCJI, ::UnityEngine::Transform* GHLNKCKJMAE, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + KOLPDHBECHI__CTOR_OFFSET))(this, GMMOMGHMCJI, GHLNKCKJMAE, BIOCAHKFBAA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KOLPDHBECHI__CCTOR_OFFSET))();
	}

	::System::Void APNOPDLLKKA(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KOLPDHBECHI_APNOPDLLKKA_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void ECIAGMPMNMG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOLPDHBECHI_ECIAGMPMNMG_OFFSET))(this);
	}

	::System::Void LIHFBLMINIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOLPDHBECHI_LIHFBLMINIH_OFFSET))(this);
	}

	::System::Void BEHCMGFIGHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOLPDHBECHI_BEHCMGFIGHE_OFFSET))(this);
	}

	::System::Void BALOFJJIFFO(::MoleMole::TextureSheetData* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TextureSheetData*))((::PBYTE)hIl2Cpp + KOLPDHBECHI_BALOFJJIFFO_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void FJAAEALKDIL(::CJJCONBOEJH* FIJNGJOELLN)
	{
		return ((::System::Void(*)(::PVOID, ::CJJCONBOEJH*))((::PBYTE)hIl2Cpp + KOLPDHBECHI_FJAAEALKDIL_OFFSET))(this, FIJNGJOELLN);
	}
};
