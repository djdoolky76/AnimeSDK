#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/BaseMonoMaterialEffectAttach.h"

class PNCLLAFBOAG;
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_MONOMATERIALEFFECTATTACHBYBOOLPROPERTY_CJEACAGHODA_OFFSET UNITYSDK_OFFSET(0x17267DA0)
#define MOLEMOLE_MONOMATERIALEFFECTATTACHBYBOOLPROPERTY_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x17267800)
#define MOLEMOLE_MONOMATERIALEFFECTATTACHBYBOOLPROPERTY_ONATTACH_OFFSET UNITYSDK_OFFSET(0x172677B0)
#define MOLEMOLE_MONOMATERIALEFFECTATTACHBYBOOLPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x17267DE0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoMaterialEffectAttachByBoolProperty_TypeDefinitionIndex = 51278;

	class MonoMaterialEffectAttachByBoolProperty : public ::MoleMole::BaseMonoMaterialEffectAttach
	{
	public:
		// static const ::System::Single BJOCOHPMDFH; // 0x0
		// static const ::System::Single OEGHOMIICBN; // 0x0
		::System::String* floatPropertyKey; // 0x20
		::System::Int32 HHPCILIIBGN; // 0x28
		::System::Int32 curveIx; // 0x2C
		::PNCLLAFBOAG* OLMKFIMMCAG; // 0x30
		::UnityEngine::Renderer* AGGJJBJDAHA; // 0x38
		::System::Int32 _materialIndex; // 0x40
		::System::Byte _padding0[0x4];
		::System::String* Keyword; // 0x48
		::UnityEngine::Material* HCFGIOHOLKP; // 0x50
		::System::String* MatName; // 0x58
		::System::Boolean FIJIAGABNGF; // 0x60
		::System::Boolean MPHJFACPHOO; // 0x61

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATERIALEFFECTATTACHBYBOOLPROPERTY__CTOR_OFFSET))(this);
		}

		::System::Void OnAttach(::PNCLLAFBOAG* GKLLGGAELNG)
		{
			return ((::System::Void(*)(::PVOID, ::PNCLLAFBOAG*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATERIALEFFECTATTACHBYBOOLPROPERTY_ONATTACH_OFFSET))(this, GKLLGGAELNG);
		}

		::System::Void CJEACAGHODA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATERIALEFFECTATTACHBYBOOLPROPERTY_CJEACAGHODA_OFFSET))(this);
		}

		::System::Void OJJJGFLLELB(::PNCLLAFBOAG* GKLLGGAELNG)
		{
			return ((::System::Void(*)(::PVOID, ::PNCLLAFBOAG*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATERIALEFFECTATTACHBYBOOLPROPERTY_OJJJGFLLELB_OFFSET))(this, GKLLGGAELNG);
		}
	};
}
