#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/BaseMonoMaterialEffectAttach.h"
#include "unitysdk/UnityEngine/Color.h"

class PNCLLAFBOAG;
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_MONOMATERIALEFFECTATTACHBYCOLORPROPERTY_CJEACAGHODA_OFFSET UNITYSDK_OFFSET(0x16E83A50)
#define MOLEMOLE_MONOMATERIALEFFECTATTACHBYCOLORPROPERTY_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x16E834E0)
#define MOLEMOLE_MONOMATERIALEFFECTATTACHBYCOLORPROPERTY_ONATTACH_OFFSET UNITYSDK_OFFSET(0x16E83490)
#define MOLEMOLE_MONOMATERIALEFFECTATTACHBYCOLORPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x16E83A90)

namespace MoleMole
{
	inline static constexpr unsigned int MonoMaterialEffectAttachByColorProperty_TypeDefinitionIndex = 88853;

	class MonoMaterialEffectAttachByColorProperty : public ::MoleMole::BaseMonoMaterialEffectAttach
	{
	public:
		::System::String* floatPropertyKey; // 0x20
		::System::Int32 HHPCILIIBGN; // 0x28
		::System::Int32 curveIx; // 0x2C
		::PNCLLAFBOAG* OLMKFIMMCAG; // 0x30
		::UnityEngine::Renderer* AGGJJBJDAHA; // 0x38
		::System::Int32 _materialIndex; // 0x40
		::System::Byte _padding0[0x4];
		::UnityEngine::Material* HCFGIOHOLKP; // 0x48
		::System::String* MatName; // 0x50
		::UnityEngine::Color FIJIAGABNGF; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATERIALEFFECTATTACHBYCOLORPROPERTY__CTOR_OFFSET))(this);
		}

		::System::Void OnAttach(::PNCLLAFBOAG* GKLLGGAELNG)
		{
			return ((::System::Void(*)(::PVOID, ::PNCLLAFBOAG*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATERIALEFFECTATTACHBYCOLORPROPERTY_ONATTACH_OFFSET))(this, GKLLGGAELNG);
		}

		::System::Void CJEACAGHODA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATERIALEFFECTATTACHBYCOLORPROPERTY_CJEACAGHODA_OFFSET))(this);
		}

		::System::Void OJJJGFLLELB(::PNCLLAFBOAG* GKLLGGAELNG)
		{
			return ((::System::Void(*)(::PVOID, ::PNCLLAFBOAG*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATERIALEFFECTATTACHBYCOLORPROPERTY_OJJJGFLLELB_OFFSET))(this, GKLLGGAELNG);
		}
	};
}
