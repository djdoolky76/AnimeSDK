#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/BaseMonoMaterialEffectAttach.h"

class PNCLLAFBOAG;
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_MONOMATERIALEFFECTATTACHBYFLOATPROPERTY_CJEACAGHODA_OFFSET UNITYSDK_OFFSET(0x14F2AA40)
#define MOLEMOLE_MONOMATERIALEFFECTATTACHBYFLOATPROPERTY_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x14F2A4F0)
#define MOLEMOLE_MONOMATERIALEFFECTATTACHBYFLOATPROPERTY_ONATTACH_OFFSET UNITYSDK_OFFSET(0x14F2A4A0)
#define MOLEMOLE_MONOMATERIALEFFECTATTACHBYFLOATPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x14F2AA80)

namespace MoleMole
{
	inline static constexpr unsigned int MonoMaterialEffectAttachByFloatProperty_TypeDefinitionIndex = 54606;

	class MonoMaterialEffectAttachByFloatProperty : public ::MoleMole::BaseMonoMaterialEffectAttach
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
		::System::Single FIJIAGABNGF; // 0x58
		::System::Single MPHJFACPHOO; // 0x5C
		::System::Single Factor; // 0x60
		::System::Boolean UseClamp; // 0x64
		::System::Byte _padding1[0x3];
		::System::Single Min; // 0x68
		::System::Single Max; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATERIALEFFECTATTACHBYFLOATPROPERTY__CTOR_OFFSET))(this);
		}

		::System::Void OnAttach(::PNCLLAFBOAG* GKLLGGAELNG)
		{
			return ((::System::Void(*)(::PVOID, ::PNCLLAFBOAG*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATERIALEFFECTATTACHBYFLOATPROPERTY_ONATTACH_OFFSET))(this, GKLLGGAELNG);
		}

		::System::Void CJEACAGHODA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATERIALEFFECTATTACHBYFLOATPROPERTY_CJEACAGHODA_OFFSET))(this);
		}

		::System::Void OJJJGFLLELB(::PNCLLAFBOAG* GKLLGGAELNG)
		{
			return ((::System::Void(*)(::PVOID, ::PNCLLAFBOAG*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATERIALEFFECTATTACHBYFLOATPROPERTY_OJJJGFLLELB_OFFSET))(this, GKLLGGAELNG);
		}
	};
}
